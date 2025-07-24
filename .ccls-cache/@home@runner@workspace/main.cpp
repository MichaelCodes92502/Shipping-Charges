
#include <iostream>
using namespace std;

int main() {
    double weight, distance, rateper500miles;

    // input weight
    do {
        cout << "enter the weight of the package in kg please (1-20): ";
        cin >> weight;  
        if (weight < 1 || weight > 20) {
            cout << "invalid weight, please enter a value between 1 and 20 kg" << endl;
        }
    } while (weight < 1 || weight > 20);

    //input distance
    do {
        cout << "enter the distance in miles please (10-3000): ";
        cin >> distance;
        if (distance < 10 || distance > 3000) {
            cout << "invalid distance, please enter a value between 10 and 3000 miles" << endl;
        }
    } while (distance < 10 || distance > 3000);

    // formula for rate
    if (weight <= 2) {       
        rateper500miles = 1.10;
    } else if (weight <= 6) {
        rateper500miles = 2.20;
    } else if (weight <= 10) {
        rateper500miles = 3.70;
    } else if (weight <= 20) {
        rateper500miles = 4.80;
    }

    //mile segments
    int segments = static_cast<int>((distance + 499) / 500);

    //calculate total cost
    double totalcost = segments * rateper500miles;

    //output
    cout << "the total cost of shipping is: $" << totalcost << endl;

    return 0;
}
