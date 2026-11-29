#include <string>
#include <vector>

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

extern "C" int golden_spruce();
extern "C" void serene_compass();
extern "C" void swift_thicket();

int main() {
    sum_evens();
    sum_pair();
    double_value();
    swap_values();
    serene_compass();
    swift_thicket();
    return golden_spruce();
}
