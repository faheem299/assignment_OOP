// Problem 1 — Josephus Problem
// N people stand in a circle numbered 1 to N. 
// Every K-th person is eliminated repeatedly until one remains.
//  Find the last surviving person's number.

#include <iostream>
#include <list>
using  namespace std;


int jos(int n, int k) {
    std::list<int> c;
    for (int i = 1; i <= n; i++)
        c.push_back(i);

    auto it = c.begin();

    while (c.size() > 1) {
        for (int step = 1; step < k; step++) {
            it++;
            if (it == c.end())
                it = c.begin();
        }
        it = c.erase(it);
        if (it == c.end())
            it = c.begin();
    }

    return c.front();
}

int main() {
    int n,k;
    cout << "Enter n and k here: ";
    cin >> n >> k;
    cout << " position of the last man standing: "<< jos(n,k) << endl;
}