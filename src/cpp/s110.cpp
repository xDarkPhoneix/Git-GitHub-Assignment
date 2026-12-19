#include <stdexcept>
#include <vector>

// Returns the largest number in xs
int maxInVector(const std::vector<int> &xs) {
  if (xs.empty()) {
    throw std::invalid_argument("xs must not be empty");
  }
  int largest = xs[0];
  for (int x : xs) {
    if (x > largest)
      largest = x;
  }
  return largest;
}