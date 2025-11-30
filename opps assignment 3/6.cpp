#include <bits/stdc++.h>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;
    for (auto &s : strs) {
        string key = s;
        sort(key.begin(), key.end());
        mp[key].push_back(s);
    }

    vector<vector<string>> result;
    for (auto &p : mp)
        result.push_back(p.second);

    return result;
}

int main() {
    vector<string> words = {"eat","tea","tan","ate","nat","bat"};
    auto res = groupAnagrams(words);

    for (auto &group : res) {
        for (auto &w : group) cout << w << " ";
        cout << endl;
    }
}
