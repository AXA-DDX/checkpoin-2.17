/*Write a program that stores your name, address, and phone number in three
separate string objects. Display the contents of the string objects on the
screen. */
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name = "Sameer LIaqat";
    string address = "F926+8RG, Lahore";
    string phone = "+92 321 472 6546";
    cout << "Name:\t " << name << endl;
    cout << "Address: " << address << endl;
    cout << "Phone:\t " << phone << endl;
    return 0;
}
