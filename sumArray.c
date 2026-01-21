#include <stdio.h>

int main() {
    // simple array of integers
    int numbers[] = {10, 20, 30, 40, 50};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += numbers[i];
    }

    // Output the result
    printf("The sum of the array is: %d\n", sum);

    return 0;
}