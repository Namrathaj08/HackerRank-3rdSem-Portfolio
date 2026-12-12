#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> arr(n);
    vector<int> result;
    int lastAnswer = 0;

    for (auto q : queries) {
        int idx = (q[1] ^ lastAnswer) % n;

        if (q[0] == 1) {
            arr[idx].push_back(q[2]);
        } else {
            lastAnswer = arr[idx][q[2] % arr[idx].size()];
            result.push_back(lastAnswer);
        }
    }

    return result;
}
