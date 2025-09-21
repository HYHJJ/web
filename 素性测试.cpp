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

