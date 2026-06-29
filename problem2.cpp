// Given a range [2, N], find all prime numbers using a list-based sieve.
// Repeatedly scan the list and erase all multiples of the current front element, 
// then move to the next — mimicking the classical sieve but entirely on a std::list.

#include <iostream>
#include <list>
using namespace std;
int main() {
    
    int n;
    cout << "enter the range of numbers: ";
    cin >> n;
    list<int> nums;

    for (int i = 2; i <= n; i++)
        nums.push_back(i);

    auto prime = nums.begin();

    while (prime != nums.end()) {
        auto it = next(prime);
        while (it != nums.end()) {
            if (*it % *prime == 0)
                it = nums.erase(it);
            else
                it++;
        }
        prime++;
    }

    for (int p : nums)
        std::cout << p << " ";
    std::cout << "\n";

    return 0;
}