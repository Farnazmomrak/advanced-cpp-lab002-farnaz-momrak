#include "project/exercise.hpp"
#include <algorithm>
#include <cctype>
#include <string>

// Exercise 1: sum all values from 1 to 100
int sum_1_to_100() {
    int sum = 0;
    for (int i=1; i <= 100; i++) {
        sum+=i;
    }
    return sum;
}

// Exercise 2: factorial of n
int factorial(int n) {
    // TODO: Add the code to compute factorial.
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// Exercise 3int result = 1;: check if a number is even
bool is_even(int value) {
    // TODO: Add code to return true if value is even.
    if (value % 2 == 0) {
        return true;
    }
    else {
        return false;
    }
}

// Exercise 4: maximum value in an array
int max_value(const int arr[], int size) {
    // TODO: Add code to find the maximum value.
    int max = arr[0];
    for (int i=1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Exercise 5: minimum value in an array
int min_value(const int arr[], int size) {
    // TODO: Add code to find the minimum value.
    int min = arr[0];
    for (int i=1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}


// Exercise 6: average of array values
double average_of_array(const int arr[], int size) {
    // TODO: Add code to compute the average.
    int  sum =0; 
    for (int i=0; i <size; i++) {
        sum+= arr[i];
    }
    return static_cast<double>(sum) / size;
}

// Exercise 7: sum of digits in an integer
int sum_of_digits(int n) {
    // TODO: Add code to add all digits in n.
    int sum = 0; 
    for (int i = n; i > 0; i /= 10) {
        sum += i % 10;
    }
    return sum;
}

// Exercise 8: reverse a string
std::string reverse_string(const std::string& text) {
    std::string reversed = text;
    std::reverse(reversed.begin(), reversed.end());
    return reversed;
}

// Exercise 9: count vowels in a string
int count_vowels(const std::string& text) {
    // TODO: Add code to count vowels.
    int count = 0;
    for (char c : text) {
        c = std::tolower(c);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }
    return count;
}

// Exercise 10: determine whether a number is prime
bool is_prime(int n) {
    // Add code
    if (n <=1) {
        return false;
    }
    else if (n <=3) {
        return true;
    }
    else if (n %2 ==0 || n %3 == 0) {
        return false;
    }
    for (int i = 5; i*i <=n; i+=6) {
        if (n % i ==0 || n %(i+2) == 0) {
            return false;
        }
    }
    return true;
}

// Exercise 11: power function
int power(int base, int exponent) {
    // TODO: Add code to compute base^exponent.
    return pow (base, exponent);
}

// Exercise 12: nth Fibonacci number
int fibonacci(int n) {
    // TODO: Add code to compute the nth Fibonacci number.
    if (n <=0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {
        return fibonacci(n-1) + fibonacci(n-2);
    }
}
