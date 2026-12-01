#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream f("input.txt");
    if (!f.is_open()) {
        cerr << "Can't open file!\n";
        return 1;
    }

    unordered_map<int, int> m;
    int x;
    while (f >> x)
        m[x]++;

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
        > pq; /* min-heap */
    for (auto [key, val] : m)
        pq.push({val, key});

    long long p = 1;
    int k = 3;
    cout << "Top " << k << " Items:\n";
    while (k-- && !pq.empty()) {
        auto [val, key] = pq.top();
        pq.pop();

        p *= key;
        cout << key << " => " << val << "\n";
    }

    cout << p << endl;

    f.close();
    return 0;
}
