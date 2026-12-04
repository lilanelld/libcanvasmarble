#include <string>
#include <vector>

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

extern "C" int lucid_orbit();
extern "C" void noble_beacon();
extern "C" void lucid_thorn();
extern "C" void mellow_vale();

int main() {
    square_value();
    leading_zeros();
    noble_beacon();
    lucid_thorn();
    mellow_vale();
    return lucid_orbit();
}
