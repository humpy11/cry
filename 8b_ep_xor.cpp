#include <iostream>
using namespace std;

int main(){

    //// CHANGE INPUTS HERE
    string R="11001100"; 
    string K="10101010";

    string xorout="";

    for(int i=0;i<R.length();i++)
        xorout+=(R[i]==K[i])?'0':'1';

    cout<<"XOR Result: "<<xorout;

}