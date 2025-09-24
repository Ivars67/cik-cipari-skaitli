#include <iostream>
using namespace std;

int main() {

    int sk;
    int d = 10;
    int c;
    
    cout<<"Ievadi skaitli: "<<endl;
    cin>>sk;
    
    while(sk>0){
        
    cout<< sk/d << endl;
    sk = sk/d;
    
    c++;    
    }
    cout<< endl << "Skaitlī ir "<< c <<" cipari"<<endl;
    
}