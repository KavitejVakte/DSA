#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a four digit number: ";
    cin>>n;
    if(n>=1000 && n<=9999)
    cout<<"The number is a four digit number."<<endl;
    else cout<<"The number is not a four digit number."<<endl;
}