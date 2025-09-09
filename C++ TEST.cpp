/**
* Name: Dilpreet Singh
* Program Name:
* Date: 9/9/25
* Extra: Colored console output
*/

#include <iostream>
using namespace std;

int main () { 
    int x; 
    int y;
    int sum;
    // calling variables
    cout << "please enter a number" << endl;
    cin >> x;

    cout << "please enter your next number" << endl;
    cin >> y;
    // getting input
    cout << "\033[38;5;212m" << "Addition: " << x + y << endl;
    cout << "Subtraction: " << x - y << endl;
    cout << "Multiplication: " << x * y << endl;
    cout << "Division: " << x / y << endl;
    cout << "The remainder is: " << x % y << endl;
    // performing operations
    cout << "Increment (1st Numb)-> " << ++x << " Increment (2nd Numb)-> " << ++y << endl;
    cout << "Decrement (1st Numb)-> " << --x << " Decrement (2nd Numb)-> " << --y << endl;
    // decrementing and incrementing
}
