/**
 * @file Lab11_tberzins.cpp
 * @author Tali Berzins
 * @date 2026-12-01
 * @brief Demonstrates use of exceptions for vector iteration.
 */

 using namespace std;
 #include <vector>
 #include<iostream>


int main() {

    std::vector<std::string> ohioCities = {"Cleveland", "Columbus", "Cincinnati", "Toledo", "Akron"};
    cout << "Enter an index to access a city in Ohio: ";
    int index;
    cin >> index;
    try {
        cout << "City at index " << index << ": " << ohioCities.at(index) << endl;
    } catch (const std::out_of_range& e) {
        cout << "Error: " << endl;
        if (index < 0) {
            cout << ohioCities.at(0) << endl;
        } else {
            cout << ohioCities.at(ohioCities.size() - 1) << endl;
        }

}


