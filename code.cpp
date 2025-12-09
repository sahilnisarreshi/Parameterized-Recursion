//RECURSIVE --> parametarize
#include<iostream>
using namespace std;
void sum(int sum1,int num){
    if(num==0){
    cout<<sum1;
    return;
    }
    sum(sum1+(num%10),num/10);
}
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    sum(0,n);
}