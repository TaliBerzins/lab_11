/**
 * @file Lab11_tberzins.cpp
 * @author Tali Berzins
 * @date 2026-12-01
 * @brief Demonstrates use of exceptions for vector iteration.
 */

 #include <vector>
 #include<iostream>
 #include<stdexcept>
using namespace std;

/**
 * @brief Main function that prompts the user for an index and accesses a city in Ohio.
 * If the index is out of range, it catches the exception and provides a valid city instead
 * @return int Returns 0 upon successful completion of the program.
 */
int main() {

    std::vector<std::string> ohioCities;
    ohioCities.push_back("Columbus");
    ohioCities.push_back("Cleveland");
    ohioCities.push_back("Cincinnati");
    ohioCities.push_back("Toledo");
    ohioCities.push_back("Akron");

    cout << "Enter an index to access a city in Ohio: ";
    int index;
    cin >> index;
    try {
        cout << "City at index " << index << ": " << ohioCities.at(index) << endl;
    } 
    catch (const std::out_of_range& e) {
        if (index < 0) {
            cout << "Invalid index.  Here's the first city instead: " << ohioCities.at(0) << endl;
        } else {
            cout << "Invalid index.  Here's the last city instead: " << ohioCities.at(ohioCities.size() - 1) << endl;
        }
    }

    return 0;

}


