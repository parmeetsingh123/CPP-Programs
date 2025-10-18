#include <iostream>
using namespace std;
struct Point{
    int x,y;
    char z;
    void display(){
         cout<<x<<" ";
         cout<<y<<" "<<z;
    }
    };
int main(){
    struct Point p1={0,1,'a'};
    struct Point p2={3,0,'b'};
   p1.display();
   cout<<endl;
   p2.display();
   cout<<endl;
   cout<<"without calling function"<<endl;
   cout<<p1.x<<" "<<p1.y<<endl;
   cout<<p2.x<<" "<<p2.y<<endl;
}