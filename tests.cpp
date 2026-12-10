#include "array_ops.h"
#include <cassert>
int main(){int a[]={1,-2,3,4};double b[]={1.5,-2,3};assert(sumSquares(a,4)==30);assert(sumSquares<int>(a,4)==30);assert(abs(sumSquares<double>(b,3)-15.25)<1e-10);assert(sumSquares(a,0)==0);cout<<"All tests passed\n";}
