// Documentation Section

/*
File Name : Lab 66
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Implement the Sieve of Eratosthenes, a highly efficient algorithm, to find all prime numbers up to a user-specified integer N.
Date : 15/8/2025
*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;

  
    cout << "Enter a positive integer N to find all primes up to N: ";
    cin >> n;

   
    if (n < 2) {
        cout << "There are no prime numbers less than 2." << endl;
        return 0;
    }

    vector<bool> isPrime(n + 1, true);

    isPrime[0] = isPrime[1] = false;

    for (int p = 2; p * p <= n; p++) {
       
        if (isPrime[p] == true) {
           
            for (int i = p * p; i <= n; i += p) {
                isPrime[i] = false;
            }
        }
    }

    cout << "\nPrime numbers up to " << n << " are:" << endl;
    for (int p = 2; p <= n; p++) {
        if (isPrime[p]) {
            cout << p << " ";
        }
    }
    cout << endl;

    return 0;
}
