#include <iostream>
#include "../include/menu.h"
#include "../include/recursion.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        displayMenu();
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                int num;

                cout << "\nEnter number: ";
                cin >> num;

                cout << "\nFactorial = " << factorial(num) << endl;

                break;
            }

            case 2:
            {
                int num;

                cout << "\nEnter position: ";
                cin >> num;

                cout << "\nFibonacci = " << fibonacci(num) << endl;

                break;
            }

            case 3:
            {
                int num;

                cout << "\nEnter number: ";
                cin >> num;
                
                cout << "\n";
                countdown(num);

                break;
            }

            case 4:
            {
                int disks;

                cout << "\nEnter number of disks: ";
                cin >> disks;

                towerOfHanoi(
                    disks,
                    'A',
                    'B',
                    'C'
                );

                break;
            }

            case 5:
            {
                cout << "\nExiting Recursion Visualizer...\n";
                break;
            }

            default:
            {
                cout << "\nInvalid choice!\n";
            }
        }

    } while(choice != 5);

    return 0;
}