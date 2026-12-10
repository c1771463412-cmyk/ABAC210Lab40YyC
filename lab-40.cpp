// COMSC-210-5293 | Lab 40 | Yuyi Chen

#include <iostream>
#include <iomanip>
#include <vector>
#include "RepairOrder.h"
using namespace std;

// Function prototypes
void loadOrders(vector<RepairOrder>&);

int main() {
    vector<RepairOrder> orders;

    loadOrders(orders);

    cout << orders.size() << " repair orders loaded." << endl;

    return 0;
}

// loadOrders() loads the initial repair orders into the vector
// arguments: reference to a vector of repair orders
// returns: nothing
void loadOrders(vector<RepairOrder>& orders) {
    orders.push_back(RepairOrder(1001, "BMW 330i", "Water Pump", 1880, 4));
    orders.push_back(RepairOrder(1002, "Audi A4", "Oil Change", 150, 1));
    orders.push_back(RepairOrder(1003, "Lexus IS350", "Brake Pads", 450, 3));
    orders.push_back(RepairOrder(1004, "BMW M340i", "Spark Plugs", 320, 2));
    orders.push_back(RepairOrder(1005, "Toyota Camry", "Coolant Leak", 600, 4));
    orders.push_back(RepairOrder(1006, "Honda Civic", "Air Filter", 80, 1));
    orders.push_back(RepairOrder(1007, "BMW M5", "Brake Failure", 2500, 5));
    orders.push_back(RepairOrder(1008, "Mercedes C300", "Battery", 350, 2));
    orders.push_back(RepairOrder(1009, "Porsche 911", "Tire Replacement", 1600, 3));
    orders.push_back(RepairOrder(1010, "Toyota Corolla", "Oil Change", 90, 1));
    orders.push_back(RepairOrder(1011, "Audi S5", "Transmission Service", 850, 3));
    orders.push_back(RepairOrder(1012, "BMW X5", "Engine Mounts", 1200, 3));
    orders.push_back(RepairOrder(1013, "Ford Mustang", "Drive Belt", 280, 2));
    orders.push_back(RepairOrder(1014, "Honda Accord", "Alternator", 750, 4));
    orders.push_back(RepairOrder(1015, "Lexus RX350", "Cabin Air Filter", 75, 1));
    orders.push_back(RepairOrder(1016, "BMW M2", "Engine Overheating", 2100, 5));
    orders.push_back(RepairOrder(1017, "Subaru WRX", "Clutch Replacement", 1800, 3));
    orders.push_back(RepairOrder(1018, "Mazda MX5", "Wheel Alignment", 130, 2));
    orders.push_back(RepairOrder(1019, "Mercedes E350", "Fuel Pump", 950, 4));
    orders.push_back(RepairOrder(1020, "Porsche Cayenne", "Steering Failure", 3200, 5));
}