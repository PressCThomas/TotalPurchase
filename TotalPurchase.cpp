/*
 File Name: Chapter 2EX8.cpp
 Developer: Thomas Pressey
 Date : 02/2026
 Requiremetns: Write a program that holds the prices of five items in five variables
 display each items price, the subtotal of the sale, the amound of sales tax & the total
 assuming sales tax is 7%
 1. Declare 5 variables as floats
 2.Also declare the sales tax as a constant
 3.Display each items price, subtotal of the sale, amount of sales tax and the total
*/

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    // Declaring the Variables
    double item1, item2, item3, item4, item5, subtotal, salesTax, total;

    //assigning values to the item variables
        item1 = 15.95,
        item2 = 24.95,
        item3 = 6.95,
        item4 = 12.95,
        item5 = 3.95;

    //assigning values to the computational variables
        subtotal = item1 + item2 + item3 + item4 + item5;
        salesTax = 0.07;
        total = subtotal + (subtotal * salesTax);

    //cout statements to display the requirements
       cout << " The values of the items are as follows: " << endl;
		cout << "Item 1: $" << item1 << endl;
		cout << "Item 2: $" << item2 << endl;
		cout << "Item 3: $" << item3 << endl;
		cout << "Item 4: $" << item4 << endl;
		cout << "Item 5: $" << item5 << endl;

    // cout statement to display the various totals
        cout << " The subtotal of the sale is: $" << subtotal << endl;
        cout << "The amount of sales tax is: $" << salesTax << endl;

        
        cout << "The total of the items is: $"<< setprecision(4) << total << setprecision(2)<< endl;


        return 0;

}


