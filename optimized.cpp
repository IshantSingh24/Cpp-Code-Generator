#include <iostream>
#include <iomanip>
#include <chrono>
#include <cstdint>

double calculate(std::uint64_t iterations, double param1, double param2) {
    double result = 1.0;
    for (std::uint64_t i = 1; i <= iterations; ++i) {
        double j = i * param1 - param2;
        result -= (1.0 / j);
        j = i * param1 + param2;
        result += (1.0 / j);
    }
    return result;
}

int main() {
    using clock = std::chrono::high_resolution_clock;
    auto start_time = clock::now();

    double result = calculate(100000000ULL, 4.0, 1.0) * 4.0;

    auto end_time = clock::now();
    double elapsed = std::chrono::duration<double>(end_time - start_time).count();

    std::cout.setf(std::ios::fixed);
    std::cout << "Result: " << std::setprecision(12) << result << "\n";
    std::cout << "Execution Time: " << std::setprecision(6) << elapsed << " seconds\n";

    return 0;
}