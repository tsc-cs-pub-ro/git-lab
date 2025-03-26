#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <openssl/rand.h>

// Method 1: Using rand()
int method1() {
    return rand();
}

// Method 2: Using rand_s()
int method2() {
    unsigned int r;
    rand_s(&r);
    return r;
}

// Method 3: Using random()
int method3() {
    return random();
}

// Method 4: Using OpenSSL RAND_bytes()
int method4() {
    unsigned char buffer[4];
    if (RAND_bytes(buffer, sizeof(buffer)) != 1) {
        return -1;  // Error
    }
    return *(int*)buffer;
}

// Method 5: Using Linear Congruential Generator
int method5() {
    static unsigned int seed = 12345;
    seed = (1664525 * seed + 1013904223);
    return seed;
}

int main() {
    srand(time(NULL)); // Seed for rand() and random()
    
    printf("Random number (Method 1): %d\n", method1());
    printf("Random number (Method 2): %d\n", method2());
    printf("Random number (Method 3): %d\n", method3());
    printf("Random number (Method 4): %d\n", method4());
    printf("Random number (Method 5): %d\n", method5());

    return 0;
}
