#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cstring>

long long mod_exp(long long a, long long e, long long m) {
	if (m == 1) return 0;
	long long result = 1;
	while (e > 0) {
		if (e % 2 == 1) {
			result = (result * a) % m;
		}
		e = e >> 1;
		a = (a * a) % m;
	}
	return result;
}

void sieve(int n, bool primes[]) {
	memset(primes, true, sizeof(bool) * (n + 1));

	primes[0] = primes[1] = false;

	for (int p = 2; p * p <= n; p++) {
		if (primes[p] == true) {
			for (int i = p * p; i <= n; i += p) {
				primes[i] = false;
			}
		}
	}
}

