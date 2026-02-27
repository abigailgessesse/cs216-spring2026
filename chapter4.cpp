// Name: Abigail Gessesse
// Description: Hotel Cost Calculator
// Date: February 26, 2026

#include <iostream>
using namespace std;

int main() {
    // constants
    const double DISCOUNT_10 = 0.10;
    const double DISCOUNT_20 = 0.20;
    const double DISCOUNT_30 = 0.30;
    const double THREENIGHTSDISCOUNT = 0.05;

    // user input variables
    double roomCost;
    int rooms;
    int days;
    double salesTaxPercent;

    // prompting user for inputs + validation
    cout << "How much does the room cost? ";
    cin >> roomCost;
    while (roomCost <= 0) {
        cout << "Invalid. Enter a positive room cost: ";
        cin >> roomCost;
    }

    cout << "How many rooms are being purchased? ";
    cin >> rooms;
    while (rooms <= 0) {
        cout << "Invalid. Enter a positive number of rooms: ";
        cin >> rooms;
    }

    cout << "How many days are you staying? ";
    cin >> days;
    while (days <= 0) {
        cout << "Invalid. Enter a positive number of days: ";
        cin >> days;
    }

    cout << "Enter Sales Tax Amount (as percentage, e.g., 8.25): ";
    cin >> salesTaxPercent;
    while (salesTaxPercent < 0 || salesTaxPercent > 100) {
        cout << "Invalid. Enter a tax percent between 0 and 100: ";
        cin >> salesTaxPercent;
    }

    // output variables
    double roomDiscount;

    // calculating room discount, if any (FIXED THRESHOLDS)
    if (rooms >= 30)
        roomDiscount = DISCOUNT_30;
    else if (rooms >= 20)
        roomDiscount = DISCOUNT_20;
    else if (rooms >= 10)
        roomDiscount = DISCOUNT_10;
    else
        roomDiscount = 0.0;

    // calculating additional discount
    if (days >= 3)
        roomDiscount += THREENIGHTSDISCOUNT;

    // calculating total costs
    double totalRoomCost = (rooms * roomCost) * days;
    totalRoomCost = totalRoomCost - (totalRoomCost * roomDiscount);

    double taxRate = salesTaxPercent / 100.0;
    double salesTaxAmount = totalRoomCost * taxRate;
    double totalBilling = totalRoomCost + salesTaxAmount;

    // results prompting
    cout << "\nThe cost of renting one room is $" << roomCost << endl;
    cout << "The discount on each room is " << roomDiscount * 100 << "%" << endl;
    cout << "The number of rooms booked is " << rooms << endl;
    cout << "The number of days the rooms are booked is " << days << endl;
    cout << "The total cost of the rooms is $" << totalRoomCost << endl;
    cout << "The sales tax is $" << salesTaxAmount << endl;
    cout << "The total billing is $" << totalBilling << endl;

    return 0;
}