#include <iostream>
#include <string>
using namespace std;
int main(){
    string name="parmeet";
    cout<<"my name is "<<name<<endl;//printing a string
    cout<<"the length is"<<name.length()<<endl;
    cout<<name.substr(0,2)<<endl;
    cout<<name.substr(1,3)<<endl;
    cout<<name.substr(2,5)<<endl;
    string str="parmeetsingh";
    cout<<str[3]<<endl;
    cout<<str[4];
    str[4]='i';//updation of string
    cout<<str;
}