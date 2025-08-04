/*
@author: Jesse Martinez
@brief: This file is for testing purposes. It calls test functions for mymatrix.h
*/

#include "mymatrix.h"

using namespace std;

// This function tests the size function. Returns true if the size is equal to the number of elements in
// matrix m, if not, returns false
bool testSize1()
{
    mymatrix<int> m; //testing default constructor
    if(m.size() == 16){
        return true;
    }else{
        return false;
    }
}
bool testSize2()
{
    mymatrix<double> m;
    if(m.size() == 16){
        return true;
    }else{
        return false;
    }
}
bool testSize3()
{
    mymatrix<float> m;
    m.growcols(0,5);
    if(m.size() == 17){
        return true;
    }else{
        return false;
    }
}
bool testSize4()
{
    mymatrix<string> m(2,5); //testing parameterized constructor
    if(m.size() == 10){
        return true;
    }else{
        return false;
    }
}
// This function tests the numrows function. Returns true if the number of rows is correct for matrix m
// Returns false if not.
bool testNumRows1()
{
    mymatrix<int> m;
    if(m.numrows() == 4){
        return true;
    }else{
        return false;
    }
}
bool testNumRows2()
{
    mymatrix<double> m;
    if(m.numrows() == 4){
        return true;
    }else{
        return false;
    }
}
bool testNumRows3()
{
    mymatrix<int> m(6, 7);
    if(m.numrows() == 6){
        return true;
    }else{
        return false;
    }
}
// This function tests the numcols function. Returns true if the number of columns is correct for matrix m
// Returns false if not.
bool testNumCols()
{
    mymatrix<int> m(5, 6);
    if(m.numcols(2) == 6){
        return true;
    }else{
        return false;
    }
}
// The following 3 functions test to see if the parameter constructor works properly. Returns true if the number of 
// rows and columns match the parameters put in place. Else, returns false
bool testParamConstructor()
{
    mymatrix<int> m(5, 6);
    if(m.size() == 30){
        return true;
    }else{
        return false;
    }
}
bool testParamConstructor2(){
    mymatrix<double> m(10,10);
    if(m.size() == 100){
        return true;
    }
    else{
        return false;
    }
}
bool testParamConstructor3()
{
    mymatrix<double> m(8,8);
    if(m.numrows() == 8){
        return true;
    }
    else{
        return false;
    }
}
// The following 5 functions test the implementation of the growcols function of different data types.
// Returns true if the number of columns is correct for the desired row. Else, returns false.
bool testGrowColsType1()
{
    mymatrix<float> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
bool testGrowColsType2()
{
    mymatrix<int> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
bool testGrowColsType3()
{
    mymatrix<double> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
bool testGrowColsType4()
{
    mymatrix<string> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
bool testGrowColsType5()
{
    mymatrix<int> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
// The following 5 functions test the implementation of the growcols function. Returns true if the number of columns
// is correct for the desired row. Else, returns false. 
bool testGrowCols()
{
    mymatrix<int> m;
    m.growcols(1, 6);
    if(m.numcols(1) == 6){
        return true;
    }else{
        return false;
    }
}
bool testGrowCols2()
{
    mymatrix<int> m;
    m.growcols(1, 6);
    if(m.numcols(1) != 7){
        return true;
    }else{
        return false;
    }
}
bool testGrowCols3()
{
    mymatrix<int> m(5,6);
    m.growcols(0, 7);
    m.growcols(1, 7);
    m.growcols(2, 7);
    m.growcols(3, 7);
    if(m.numcols(0) == 7 && m.numcols(1) == 7 && m.numcols(2) == 7 && m.numcols(3) == 7){
        return true;
    }else{
        return false;
    }
}
bool testGrowCols4()
{
    mymatrix<int> m(4,8);
    m.growcols(0, 9);
    m.growcols(1, 10);
    m.growcols(2, 11);
    m.growcols(3, 12);
    if(m.numcols(0) == 9 && m.numcols(1) == 10 && m.numcols(2) == 11 && m.numcols(3) == 12){
        return true;
    }else{
        return false;
    }
}
bool testGrowCols5()
{
    mymatrix<int> m;
    m.growcols(1, 9);
    m.growcols(2,6);
    m.growcols(0,9);
    m.growcols(3, 7);
    if(m.numcols(1) == 9 && m.numcols(0) == 9 && m.numcols(2) == 6 && m.numcols(3) == 7){
        return true;
    }else{
        return false;
    }
}
// This function checks the implementation of the at() function. Returns true if the value at the desired
// location is correct. else, false
bool testAt()
{
    mymatrix<int> m;
    m.at(0,0) = 1;
    m.at(1, 1) = 2;
    m.at(2, 2) = 3;
    m.at(3, 3) = 4;
    ((m.at(2,2) == 3)) ? true : false;
}
bool testAt2()
{
    mymatrix<int> m;
    m.at(0,0) = 5;
    m.at(1, 1) = 3;
    m.at(2, 2) = 2;
    m.at(3, 3) = 2;
    ((m.at(2,2) == 2)) ? true : false;
}
bool testAt3()
{
    mymatrix<int> m(5,5);
    m.at(0,0) = 5;
    m.at(0,1) = 4;
    m.at(0,2) = 9;
    m.at(0,3) = 1;
    m.at(0,4) = 1;
    m.at(1,0) = 1;
    m.at(1,1) = 1;
    m.at(1,2) = 1;
    m.at(1, 3) = 3;
    m.at(1, 4) = 29;
    m.at(2, 0) = 2;
    m.at(2,1) = 1;
    m.at(2,2) = 1;
    m.at(2,3) = 1;
    m.at(2,4) = 1;
    m.at(3,0) = 1;
    m.at(3,1) = 1;
    m.at(3,2) = 1;
    m.at(3,3) = 1;
    m.at(3,4) = 1;
    m.at(4,0) = 1;
    m.at(4,1) = 1;
    m.at(4,2) = 1;
    m.at(4,3) = 1;
    m.at(4,4) = 1;
    
    ((m.at(0,2) == 9)) ? true : false;
}
// This function checks the implementation of the access operator function. Returns true if the value at the desired
// location is correct. else, false
bool testAccessOperator()
{
    mymatrix<int> m;
    m(0,0) = 1;
    m(0,1) = 2;
    m(0,2) = 3;
    m(3,0) = 3;
    m(3,1) = 2;
    m(3,2) = 1;
    m._output();

    if(m(0,0) == 1 && m(0,1) == 2 && m(0,2) == 3 && m(3,0) == 3 && m(3,1) == 2 && m(3,2) == 1){
        return true;
    }
    else{
        return false;
    }
}
// The following 2 functions test the implementation of the grow() function. One function grows just the number 
// of rows and the other grows both rows and columns. These functions return true if the number of rows and cols
// are correct. Otherwise, returns false.
bool testGrow1()
{
    mymatrix<int> m(5,5);
    m.at(0,0) = 5;
    m.at(0,1) = 4;
    m.at(0,2) = 9;
    m.at(0,3) = 1;
    m.at(0,4) = 1;
    m.at(1,0) = 1;
    m.at(1,1) = 1;
    m.at(1,2) = 1;
    m.at(1, 3) = 3;
    m.at(1, 4) = 2;
    m.at(2, 0) = 2;
    m.at(2,1) = 1;
    m.at(2,2) = 1;
    m.at(2,3) = 1;
    m.at(2,4) = 1;
    m.at(3,0) = 1;
    m.at(3,1) = 1;
    m.at(3,2) = 1;
    m.at(3,3) = 1;
    m.at(3,4) = 1;
    m.at(4,0) = 1;
    m.at(4,1) = 1;
    m.at(4,2) = 1;
    m.at(4,3) = 1;
    m.at(4,4) = 1;
    m.grow(6,6);
    if(m.numrows() == 6 && m.numcols(0) == 6 && m.numcols(0) == 6 && m.numcols(1) == 6 &&
       m.numcols(2) == 6 && m.numcols(3) == 6 && m.numcols(4) == 6 && m.numcols(5) == 6)
        return true;
    else
        return false;
}
bool testGrow2()
{
    mymatrix<double> m;
    m.grow(5,4);
    ((m.numrows() == 5) ? true : false);
}
// The following 2 functions test the * operator function. If the elements in the matrix are multiplied 
// correctly, then it returns true, otherwise returns false.
bool testScalar1()
{
    mymatrix<int> m;
    m.growcols(0,5);
    mymatrix<int> m2;
    m(0,0) = 1000;
    m(0,1) = 2000;
    m(0,2) = 3000;
    m(3,0) = 3000;
    m(3,1) = 2000;
    m(3,2) = 1000;
    m2 = m * 2;
    cout << "testing the scalar function with M * 2" << endl;
    m2._output();
    if(m2.at(0,0) == 2000){
        return true;
    }
    else{
        return false;
    }
    
}
bool testScalar2()
{
    mymatrix<double> m;
    mymatrix<double> m2;
    m(0,0) = 1;
    
    m2 = m * 2;
    cout << "testing the scalar function with M * 2" << endl;
    m2._output();
    if(m2(0,0) == 2){
        return true;
    }
    else{
        return false;
    }
}
// The following 3 test functions test to see if any exceptions were thrown when calling the parameterized 
// constructor. if r < 1 or c < 1, then an exception was thrown and it fails. Otherwise, it returns true
bool testExceptionConstructor1()
{
    try{
        mymatrix<int> m(-5,-2);
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionConstructor2(){
    try{
        mymatrix<double> m(0,5);
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionConstructor3(){
    try{
        mymatrix<double> m(5,0);
        return false;
    }
    catch(...){
        return true;
    }
}
// The following 2 functions test for exceptions for numcols() function. If r < 0 or r >= numrows, then an exception
// was thrown and returns false. Otherwise, returns true.
bool testExceptionNumCols1(){
    try{
        mymatrix<int> m;
        cout << m.numcols(-10) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionNumCols2(){
    try{
        mymatrix<int> m;
        cout << m.numcols(10) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
// This function checks to see if any exceptions are thrown for the growcols() function. If r < 0, r >= numrows, or 
// c < 1, then exceptions are thrown and the function returns false. Otherwise, returns true.
bool testExceptionGrowCols1(){
    try{
        mymatrix<int> m;
        m.growcols(-10,4);
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionGrowCols2(){
    try{
        mymatrix<int> m;
        m.growcols(15, 4);
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionGrowCols3(){
    try{
        mymatrix<int> m;
        m.growcols(2, -22);
        return false;
    }
    catch(...){
        return true;
    }
}
// the following 2 test functions test to see if there are any exceptions thrown for the grow function. 
// if r < 1 or c < 1, then exceptions were thrown then the function returns false, otherwise returns true.
bool testExceptionGrow1(){
    try{
        mymatrix<int> m;
        m.grow(-11, 2);
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionGrow2(){
    try{
        mymatrix<int> m(5,5);
        m.grow(2, -10);
        return false;
    }
    catch(...){
        return true;
    }
}
// the following 4 test functions test to see if any exceptions are thrown for the at() function. 
// if r < 1, r >= NumRows, c < 1, and c >= Rows[r].NumCols. If the exception is thrown, then the function returns false
// otherwise, it returns true
bool testExceptionAt1(){
    try{
        mymatrix<int> m;
        cout << m.at(-2,0) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAt2(){
    try{
        mymatrix<int> m(6,8);
        cout << m.at(6,0) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAt3(){
    try{
        mymatrix<int> m;
        cout << m.at(2,-4) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAt4(){
    try{
        mymatrix<int> m;
        cout << m.at(0,7) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
// The following 4 test functions test to see if any exceptions are thrown for the access operator.
// if r < 1, r >= NumRows, c < 1, and c >= Rows[r].NumCols. If the exception is thrown, then the function returns false
// otherwise, it returns true
bool testExceptionAccess1(){
    try{
        mymatrix<int> m;
        cout << m.at(-5,1) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAccess2(){
    try{
        mymatrix<int> m;
        cout << m(10, 2) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAccess3(){
    try{
        mymatrix<int> m;
        cout << m.at(0,-2) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
bool testExceptionAccess4(){
    try{
        mymatrix<int> m;
        cout << m.at(3,15) << endl;
        return false;
    }
    catch(...){
        return true;
    }
}
//---------------------------------------------------------------------
int main()
{
    int passed = 0;
    int failed = 0;
    
    ((testSize1()) ? passed++ : failed++);
    ((testSize2()) ? passed++ : failed++);
    ((testSize3()) ? passed++ : failed++);
    ((testSize4()) ? passed++ : failed++);
    ((testNumRows1()) ? passed++ : failed++);
    ((testNumRows2()) ? passed++ : failed++);
    ((testNumRows3()) ? passed++ : failed++);
    ((testParamConstructor()) ? passed++ : failed++);
    ((testParamConstructor2()) ? passed++ : failed++);
    ((testParamConstructor3()) ? passed++ : failed++);
    ((testNumCols()) ? passed++ : failed++);
    ((testAt()) ? passed++ : failed++);
    ((testAt2()) ? passed++ : failed++);
    ((testAt3()) ? passed++ : failed++);
    ((testGrowCols()) ? passed++ : failed++);
    ((testGrowCols2()) ? passed++ : failed++);
    ((testGrowCols3()) ? passed++ : failed++);
    ((testGrowCols4()) ? passed++ : failed++);
    ((testGrowCols5()) ? passed++ : failed++);
    ((testGrowCols5()) ? passed++ : failed++);
    ((testGrowColsType1()) ? passed++ : failed++);
    ((testGrowColsType2()) ? passed++ : failed++);
    ((testGrowColsType3()) ? passed++ : failed++);
    ((testGrowColsType4()) ? passed++ : failed++);
    ((testGrowColsType5()) ? passed++ : failed++);
    ((testGrow1()) ? passed++ : failed++);
    ((testGrow2()) ? passed++ : failed++);
    ((testScalar1()) ? passed++ : failed++);
    ((testScalar2()) ? passed++ : failed++);
    ((testExceptionConstructor1()) ? passed++ : failed++);
    ((testExceptionConstructor2()) ? passed++ : failed++);
    ((testExceptionNumCols1()) ? passed++ : failed++);
    ((testExceptionNumCols2()) ? passed++ : failed++);
    ((testExceptionGrowCols1()) ? passed++ : failed++);
    ((testExceptionGrowCols2()) ? passed++ : failed++);
    ((testExceptionGrowCols3()) ? passed++ : failed++);
    ((testExceptionGrow1()) ? passed++ : failed++);
    ((testExceptionGrow2()) ? passed++ : failed++);
    ((testExceptionAt1()) ? passed++ : failed++);
    ((testExceptionAt2()) ? passed++ : failed++);
    ((testExceptionAt3()) ? passed++ : failed++);
    ((testExceptionAt4()) ? passed++ : failed++);
    ((testExceptionAccess1()) ? passed++ : failed++);
    ((testExceptionAccess2()) ? passed++ : failed++);
    ((testExceptionAccess3()) ? passed++ : failed++);
    ((testExceptionAccess4()) ? passed++ : failed++);




    cout << "passed: " << passed << endl;
    cout << "failed: " << failed << endl;

    return 0;
}
