#include <iostream> 
#include “Derived.h” 
using namespace std; 
int main ()  
{ 
    Base* pBase = new Base(); 
    delete pBase; 
    pBase = nullptr; 
    
return 0; 
}   