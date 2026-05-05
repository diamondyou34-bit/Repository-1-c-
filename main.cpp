#include <iostream>

int main() {
    // ERROR 1: Memory Leak - Allocated memory is never deleted
    int* numbers = new int[5];
    
    for(int i = 0; i <= 5; i++) { // ERROR 2: Out of bounds (Off-by-one error)
        numbers[i] = i * 2;
        std::cout << numbers[i] << std::endl;
    }

    // ERROR 3: Missing 'return 0;' or proper closing logic
    // delete[] numbers; // This should be here to fix the leak
}