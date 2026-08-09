#include <iostream>
#include "../include/recursion.h"
using namespace std;



int factorial(int num){

    if ( num == 0 || num == 1){
        return 1;
    }


    else{

        return num*factorial(num-1);;
    }
}



int fibonacci(int num)
{


    if(num == 0)
    {
        return 0;
    }

    if(num == 1)
    {
        return 1;
    }

    return fibonacci(num - 1) + fibonacci(num - 2);
}

void countdown(int num)
{
    if(num == 0)
    {
        return;
    }

    cout << num << endl;

    countdown(num - 1);
}

void towerOfHanoi(int n, char source, char helper, char destination)
{
    if(n == 1)
    {
        cout << "Move disk 1 from " << source << " to " << destination << endl;

        return;
    }

    towerOfHanoi(n - 1, source, destination, helper);

    cout << "Move disk " << n << " from " << source << " to " << destination << endl;

    towerOfHanoi(n - 1, helper, source, destination);

}