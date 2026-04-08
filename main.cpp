#include <iostream>

// Новая функция для расчета вероятности
double calculateProbability(int favorableOutcomes, int totalOutcomes) {
    if (totalOutcomes == 0) return 0.0;
    return static_cast<double>(favorableOutcomes) / totalOutcomes;
}

int main() {
    std::cout << "Math engine started" << std::endl;
    std::cout << "Probability of rolling a 6 on a die: " 
              << calculateProbability(1, 6) << std::endl;
    return 0;
}