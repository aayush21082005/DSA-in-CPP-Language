#include<iostream>
#define pi 3.14;
using namespace std;
int main(){
    float r;
    cin>>r;
    // float area =pi*r*r;         ya line galat hai define ko only count ma use karta hai
     float area = r*r;
    cout<<area *pi;
    return 0;

}