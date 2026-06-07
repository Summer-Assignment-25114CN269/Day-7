#include <stdio.h>

int reverseNumber(int n, int reversed){
    if (n == 0) {
        return reversed;
    }
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}
int main() {
    int num = 12345;
    int result = reverseNumber(num, 0);
    printf("Reversed number: %d\n", result);
    return 0;
}