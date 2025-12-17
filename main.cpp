#include <iostream>
#include <limits>

int main() {
    std::cout << "the limit of int:" << std::numeric_limits<int>::max() <<std::endl;
    std::cout << "the limit of long:" <<std::numeric_limits<long>::max() << std::endl;
    std::cout << "the limit of long long:" << std::numeric_limits<long long>::max() << std::endl;
    std::cout << "the limit of float:" << std::numeric_limits<float>::max() << std::endl;
    std::cout << "the limit of double:" << std::numeric_limits<double>::max() << std::endl;

    return 0;
}