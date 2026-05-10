#include <iostream>

#include <iostream>
#include <array>
#include <algorithm>

using namespace std;

// Custom struct for ascending order sorting
struct CustomLess {
    bool operator()(int a, int b) const {
        return a < b;
    }
};

// Custom struct for descending order sorting
struct CustomGreater {
    bool operator()(int a, int b) const {
        return a > b;
    }
};

// Function to print array contents
void print_array(array<int, 10> numbers) {

    for (int number : numbers) {
        cout << number << " ";
    }

    cout << endl;
}

int main() {

    // Original scrambled array
    array<int, 10> original_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // DEFAULT SORT
    // Copy original array so each sort starts scrambled
    array<int, 10> numbers_one = original_numbers;

    cout << "Default sort (ascending):" << endl;

    // Default std::sort sorts in ascending order
    sort(numbers_one.begin(), numbers_one.end());

    print_array(numbers_one);

    cout << endl;



    // BUILT-IN GREATER
    array<int, 10> numbers_two = original_numbers;

    cout << "Built-in greater sort (descending):" << endl;

    // Sort largest to smallest
    sort(numbers_two.begin(), numbers_two.end(), greater<int>());

    print_array(numbers_two);

    cout << endl;



    // BUILT-IN LESS
    array<int, 10> numbers_three = original_numbers;

    cout << "Built-in less sort (ascending):" << endl;

    // Sort smallest to largest
    sort(numbers_three.begin(), numbers_three.end(), less<int>());

    print_array(numbers_three);

    cout << endl;



    // LAMBDA GREATER THAN
    array<int, 10> numbers_four = original_numbers;

    cout << "Lambda greater than sort (descending):" << endl;

    // Lambda function for descending order
    sort(numbers_four.begin(), numbers_four.end(),
         [](int a, int b) {
             return a > b;
         });

    print_array(numbers_four);

    cout << endl;



    // LAMBDA LESS THAN
    array<int, 10> numbers_five = original_numbers;

    cout << "Lambda less than sort (ascending):" << endl;

    // Lambda function for ascending order
    sort(numbers_five.begin(), numbers_five.end(),
         [](int a, int b) {
             return a < b;
         });

    print_array(numbers_five);

    cout << endl;



    // CUSTOM STRUCT LESS
    array<int, 10> numbers_six = original_numbers;

    cout << "Custom struct less sort (ascending):" << endl;

    CustomLess custom_less;

    // Uses custom struct object
    sort(numbers_six.begin(), numbers_six.end(), custom_less);

    print_array(numbers_six);

    cout << endl;



    // CUSTOM STRUCT GREATER
    array<int, 10> numbers_seven = original_numbers;

    cout << "Custom struct greater sort (descending):" << endl;

    CustomGreater custom_greater;

    // Uses custom struct object
    sort(numbers_seven.begin(), numbers_seven.end(), custom_greater);

    print_array(numbers_seven);

    cout << endl;

    return 0;
}