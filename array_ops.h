#pragma once
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>
#include <cmath>
using namespace std;
void fill(int* a,int n,mt19937& g,int i=0){if(i==n)return; a[i]=uniform_int_distribution<int>(-20,50)(g);fill(a,n,g,i+1);}
template<class T> void print(const T* a,int n,int i=0){if(i==n){cout<<'\n';return;} cout<<setw(6)<<a[i];print(a,n,i+1);}
int sumSquares(const int* a,int n,int i=0){return i==n?0:a[i]*a[i]+sumSquares(a,n,i+1);}
template<class T> T sumSquares(const T* a,int n,int i=0){return i==n?T{}:a[i]*a[i]+sumSquares<T>(a,n,i+1);}
