/*
 * CSC450 Critical Thinking 1 - Person Info Console Application
 * Displays the information for a fictional person.
 */

#include<iostream>
#include<string>

// Standard namespace declaration
using namespace std;

// Main Function
int main()
{
     // information for a fictional person
     string firstName = "Jane";
     string lastName = "Doe";
     string streetAddress = "123 Maple Street";
     string city = "Norfolk";
     string zipCode = "23510";

     // Standard Output Statements
     cout << "First Name:     " << firstName << endl;
     cout << "Last Name:      " << lastName << endl;
     cout << "Street Address: " << streetAddress << endl;
     cout << "City:           " << city << endl;
     cout << "Zip Code:       " << zipCode << endl;

     // Main Function return Statement
     return 0;
}
