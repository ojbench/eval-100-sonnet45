#include <iostream>
#include <cmath>
#include <cstdint>

using namespace std;

uint64_t sumOfProperDivisors(uint64_t n) {
    if (n <= 1) {
        return 0;
    }

    uint64_t sum = 1; // 1 is always a proper divisor for n > 1
    uint64_t sqrtN = static_cast<uint64_t>(sqrt(n));

    // Find all divisors by checking up to sqrt(n)
    for (uint64_t i = 2; i <= sqrtN; i++) {
        if (n % i == 0) {
            sum += i; // Add the divisor
            if (i != n / i && n / i != n) {
                sum += n / i; // Add the corresponding divisor
            }
        }
    }

    // Special case: if n is a perfect square and sqrt(n) != n
    // We need to make sure we don't double count
    if (sqrtN * sqrtN == n && sqrtN != n) {
        // Already handled in the loop
    }

    return sum;
}

bool isPerfectNumber(uint64_t n) {
    return sumOfProperDivisors(n) == n;
}

int main() {
    int m;
    cin >> m;

    for (int i = 0; i < m; i++) {
        uint64_t n;
        cin >> n;

        if (isPerfectNumber(n)) {
            cout << 1 << endl;
        } else {
            cout << 0 << endl;
        }
    }

    return 0;
}
