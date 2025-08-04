/*mymatrix.h*/

// 
// @author : Jesse Martinez
// @UIN : 658653608
// @brief: This is a matrix implementation using a class with a struct embedded. We can use the
//         public member functions to change, access, and combine matrices. The array grows dynamically
//         but throws exceptions when criteria isn't met. 
// @function: mymatrix(): default constructor that has default row and column size of 4. Each element is initialized to T
// @function: 
//
/// Assignment details and provided code are created and
/// owned by Adam T Koehler, PhD - Copyright 2023.
/// University of Illinois Chicago - CS 251 Spring 2023


//
// mymatrix
//
// The mymatrix class provides a matrix (2D array) abstraction.
// The size can grow dynamically in both directions (rows and 
// cols).  Also, rows can be "jagged" --- i.e. rows can have 
// different column sizes, and thus the matrix is not necessarily 
// rectangular.  All elements are initialized to the default value
// for the given type T.  Example:
//
//   mymatrix<int>  M;  // 4x4 matrix, initialized to 0
//   
//   M(0, 0) = 123;
//   M(1, 1) = 456;
//   M(2, 2) = 789;
//   M(3, 3) = -99;
//
//   M.growcols(1, 8);  // increase # of cols in row 1 to 8
//
//   for (int r = 0; r < M.numrows(); ++r)
//   {
//      for (int c = 0; c < M.numcols(r); ++c)
//         cout << M(r, c) << " ";
//      cout << endl;
//   }
//
// Output:
//   123 0 0 0
//   0 456 0 0 0 0 0 0
//   0 0 789 0
//   0 0 0 -99
//

#pragma once

#include <iostream>
#include <exception>
#include <stdexcept>

using namespace std;

template<typename T>
class mymatrix
{
private:
  struct ROW
  {
    T*  Cols;     // dynamic array of column elements
    int NumCols;  // total # of columns (0..NumCols-1)
  };

  ROW* Rows;     // dynamic array of ROWs
  int  NumRows;  // total # of rows (0..NumRows-1)

public:
  //
  // default constructor:
  //
  // Called automatically by C++ to construct a 4x4 matrix.  All 
  // elements are initialized to the default value of T.
  //*test cases imbedded while testing other functions
  mymatrix()
  {
    Rows = new ROW[4];  // an array with 4 ROW structs:
    NumRows = 4;

    // initialize each row to have 4 columns:
    for (int r = 0; r < NumRows; ++r)
    {
      Rows[r].Cols = new T[4];  // an array with 4 elements of type T:
      Rows[r].NumCols = 4;

      // initialize the elements to their default value:
      for (int c = 0; c < Rows[r].NumCols; ++c)
      {
        Rows[r].Cols[c] = T{};  // default value for type T:
      }
    }
  }

  //
  // parameterized constructor:
  //
  // Called automatically by C++ to construct a matrix with R rows, 
  // where each row has C columns. All elements are initialized to 
  // the default value of T.
  //
  //*DONE
  //*test cases
  // @param: R, user can set the number of rows, if not valid it throws an exception
  // @param: C, user can set the number of cols, if not valid it throws an exception
  mymatrix(int R, int C)
  {
    if (R < 1)
      throw invalid_argument("mymatrix::constructor: # of rows");
    if (C < 1)
      throw invalid_argument("mymatrix::constructor: # of cols");

    //
    // *done
    //
    Rows = new ROW[R]; //change the size of the rows to a specified value
    NumRows = R;       //set the number of rows to R

    //loop through each ROW and change the size of the COL
    for(int r = 0; r < NumRows; ++r)
    {
      Rows[r].Cols = new T[C]; //change the size to C(parameter)
      Rows[r].NumCols = C;     //change the number of cols to C(param)

      //loop through each of the new cols and set it to default value
      for(int c = 0; c < Rows[r].NumCols; ++c)
      {
        Rows[r].Cols[c] = T{}; //default value of type T
      }
    }
  }


  //
  // copy constructor:
  //
  // Called automatically by C++ to construct a matrix that contains a 
  // copy of an existing matrix.  Example: this occurs when passing 
  // mymatrix as a parameter by value
  //
  //   void somefunction(mymatrix<int> M2)  <--- M2 is a copy:
  //   { ... }
  //
  // @param: const mymatrix<T>& other, allows the user to make a copy of a matrix without making another one. 
  mymatrix(const mymatrix<T>& other)
  {
    //
    // *done
    //*test cases mixed in with other functions
    // copy the sizes of each row and column
    NumRows = other.NumRows;
    Rows = new ROW[other.NumRows];
    
    //deep copy all of the values
    for(int i = 0; i < NumRows; ++i){
      Rows[i].Cols = new T[other.Rows[i].NumCols];
      Rows[i].NumCols = other.Rows[i].NumCols;
      for(int j = 0; j < Rows[i].NumCols; ++j){
        Rows[i].Cols[j] = other.Rows[i].Cols[j];
      }
    }
  }


  //
  // numrows
  //
  // Returns the # of rows in the matrix.  The indices for these rows
  // are 0..numrows-1.
  //
  //*DONE
  int numrows() const
  {
    return NumRows;
  }
  

  //
  // numcols
  //
  // Returns the # of columns in row r.  The indices for these columns
  // are 0..numcols-1.  Note that the # of columns can be different 
  // row-by-row since "jagged" rows are supported --- matrices are not
  // necessarily rectangular.
  //
  int numcols(int r) const
  {
    if (r < 0 || r >= NumRows)
      throw invalid_argument("mymatrix::numcols: row");
    //*DONE
    return Rows[r].NumCols;
  }


  //
  // growcols
  //
  // Grows the # of columns in row r to at least C.  If row r contains 
  // fewer than C columns, then columns are added; the existing elements
  // are retained and new locations are initialized to the default value 
  // for T.  If row r has C or more columns, then all existing columns
  // are retained -- we never reduce the # of columns.
  //
  // Jagged rows are supported, i.e. different rows may have different
  // column capacities -- matrices are not necessarily rectangular.
  //
  void growcols(int r, int C)
  {
    if (r < 0 || r >= NumRows)
      throw invalid_argument("mymatrix::growcols: row");
    if (C < 1)
      throw invalid_argument("mymatrix::growcols: columns");

    //
    // *done
    //
    if(C >= Rows[r].NumCols){
      T* tempCol = new T[C];

      for(int i = 0; i < Rows[r].NumCols; ++i){
        tempCol[i] = Rows[r].Cols[i]; //copy old data
      }
      for(int col = Rows[r].NumCols; col < C; ++col){
        tempCol[col] = T{}; // default value(0)
      }
      delete[] Rows[r].Cols;
      Rows[r].Cols = tempCol;
      Rows[r].NumCols = C;
    }
    
  }


  //
  // grow
  //
  // Grows the size of the matrix so that it contains at least R rows,
  // and every row contains at least C columns.
  // 
  // If the matrix contains fewer than R rows, then rows are added
  // to the matrix; each new row will have C columns initialized to 
  // the default value of T.  If R <= numrows(), then all existing
  // rows are retained -- we never reduce the # of rows.
  //
  // If any row contains fewer than C columns, then columns are added
  // to increase the # of columns to C; existing values are retained
  // and additional columns are initialized to the default value of T.
  // If C <= numcols(r) for any row r, then all existing columns are
  // retained -- we never reduce the # of columns.
  // 
  void grow(int R, int C)
  {
    if (R < 1)
      throw invalid_argument("mymatrix::grow: # of rows");
    if (C < 1)
      throw invalid_argument("mymatrix::grow: # of cols");

    //
    //*DONE
    //

    if(R >= NumRows){
      
      ROW* newRows= new ROW[R]; //create the new size rows
      
      //assign the values of Row to the temporary row, newRow. We also need to reassign size of the number
      //of columns for the new row
      for(int i = 0; i < NumRows; ++i){
        newRows[i].Cols = Rows[i].Cols; 
        newRows[i].NumCols = Rows[i].NumCols;
      }
      Rows = newRows; //assign Rows with newRows so it can reflect back to main

      //now that we have the correct number of rows, we can grow the correct number of columns
      //by calling growcol() with parameters i, the current position in Rows, and C, the new size of the columns
      
      for(int i = 0; i < NumRows; ++i){
        growcols(i, C);
      }

      //after we grow the number of columns in the matrix we can create another temp array of type T to store the 
      //new default values of the new row that we made. We start at the index position of NumRows because we only
      //want to assign the default values to the new row.
      for(int j = NumRows; j < R; ++j){
        T* tempCol = new T[C];
        
        for(int x = 0; x < C; ++x){
          tempCol[x] = T{}; //default value 
        }
        Rows[j].Cols = tempCol;
        Rows[j].NumCols = C;
      }
      NumRows = R; //reassign the number of Rows to R
    }
  }

  //
  // size
  //
  // Returns the total # of elements in the matrix.
  //
  int size() const
  {
    //*DONE
    // need to loop through and count how many elements there are in each row and col
    int counter = 0;
    for(int i = 0; i < NumRows; ++i){
      for(int j = 0; j < Rows[i].NumCols; ++j){
        counter++;
      }
    }
    return counter;  //does not check for jagged 
  }


  //
  // at
  //
  // Returns a reference to the element at location (r, c); this
  // allows you to access the element or change it:
  //
  //    M.at(r, c) = ...
  //    cout << M.at(r, c) << endl;
  //
  T& at(int r, int c) const
  {
    if (r < 0 || r >= NumRows)
      throw invalid_argument("mymatrix::at: row");
    if (c < 0 || c >= Rows[r].NumCols)
      throw invalid_argument("mymatrix::at: col");
    //*DONE
    return Rows[r].Cols[c];
  }

  //
  // ()
  //
  // Returns a reference to the element at location (r, c); this
  // allows you to access the element or change it:
  //
  //    M(r, c) = ...
  //    cout << M(r, c) << endl;
  //
  T& operator()(int r, int c) const
  {
    if (r < 0 || r >= NumRows)
      throw invalid_argument("mymatrix::(): row");
    if (c < 0 || c >= Rows[r].NumCols)
      throw invalid_argument("mymatrix::(): col");
    //*DONE
    return Rows[r].Cols[c];
  }

  //
  // scalar multiplication
  //
  // Multiplies every element of this matrix by the given scalar value,
  // producing a new matrix that is returned.  "This" matrix is not
  // changed.
  //
  // Example:  M2 = M1 * 2;
  //
  mymatrix<T> operator*(T scalar)
  {
    mymatrix<T> result = *this;

    //
    // *DONE
    for(int r = 0; r < NumRows; ++r){
      for(int c = 0; c < Rows[r].NumCols; ++c){
        result(r,c) = Rows[r].Cols[c] * scalar;
      }
    }
    return result;
  }


  //
  // matrix multiplication
  //
  // Performs matrix multiplication M1 * M2, where M1 is "this" matrix and
  // M2 is the "other" matrix.  This produces a new matrix, which is returned.
  // "This" matrix is not changed, and neither is the "other" matrix.
  //
  // Example:  M3 = M1 * M2;
  //
  // NOTE: M1 and M2 must be rectangular, if not an exception is thrown.  In
  // addition, the sizes of M1 and M2 must be compatible in the following sense:
  // M1 must be of size RxN and M2 must be of size NxC.  In this case, matrix
  // multiplication can be performed, and the resulting matrix is of size RxC.
  //
  mymatrix<T> operator*(const mymatrix<T>& other)
  {
    mymatrix<T> result;

    //
    // both matrices must be rectangular for this to work:
    //

    //
    // TODO
    //
    // if (this matrix is not rectangular)
    //   throw runtime_error("mymatrix::*: this not rectangular");
    //
    // if (other matrix is not rectangular)
    //   throw runtime_error("mymatrix::*: other not rectangular");

    //
    // Okay, both matrices are rectangular.  Can we multiply?  Only
    // if M1 is R1xN and M2 is NxC2.  This yields a result that is
    // R1xC2.
    // 
    // Example: 3x4 * 4x2 => 3x2
    //

    //
    // TODO
    //
    // if (this matrix's # of columns != other matrix's # of rows)
    //   throw runtime_error("mymatrix::*: size mismatch");

    //
    // Okay, we can multiply:
    //

    //
    // TODO
    //

    return result;
  }


  //
  // _output
  //
  // Outputs the contents of the matrix; for debugging purposes.
  //
  void _output()
  {
    for (int r = 0; r < this->NumRows; ++r)
    {
      for (int c = 0; c < this->Rows[r].NumCols; ++c)
      {
        cout << this->Rows[r].Cols[c] << " ";
      }
      cout << endl;
    }
  }

};
