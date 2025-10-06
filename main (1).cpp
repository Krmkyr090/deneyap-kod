/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));
    int tahmin;
    cin>>tahmin;
    int rasgelesayi=1 + (rand() % 100);
    while(rasgelesayi!=tahmin){
        cout<<"programın tahmin ettiği sayi:  "<<rasgelesayi<<endl;
        rasgelesayi=1 + (rand() % 100);
        
    }
    cout<<rasgelesayi;
    
    
    
    
    
    return 0;
}