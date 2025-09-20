#include<iostream>
using namespace std;

int main() {
    int count {0}, line{0};
    bool primes[300];
    for (int i = 0 ; i<300; i++) {
        primes[i] = true;
    }

    primes[0] = false;
    primes[1] = false;
    
    for (int i = 2; i < 300; i++) {
        if (primes[i]) {
            for (int j = i * 2; j < 300; j+=i) {
                    primes[j] = false;
            }
        }
    }

    cout << "Primes from 2 to 299 are: \n\n";
    for (int i = 0; i <300; i++) {
        if (primes[i]) {
            if (i<10) {
                cout << "   " << i;
            } else if (i>10 && i <100) {
                cout << "  " << i;
            } else {
                cout << " " << i;
            }
            count++;
            line++;
            if (line == 5) {
                cout << endl;
                line = 0;
            }
        }
    }
    cout << "\n\nnumber of primes found: " << count;
}

