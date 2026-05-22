/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main()
{
    int num;
    
    for (int i=1; i <= 3; i++) {
     cout <<"enter a number: ";
     cin >> num;
     if(num == 5) {
         cout << "you win" <<endl;
     }
    }
    
    

    return 0;
}