#include <bits/stdc++.h>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1); // base marker
    int maxLen = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            } else {
                maxLen = max(maxLen, i - st.top());
            }
        }
    }
    return maxLen;
}

int main() {
    vector<pair<string, int>> tests = {
        {"(()", 2},
        {")()())", 4},
        {"", 0}
    };

    for (auto &t : tests) {
        int result = longestValidParentheses(t.first);
        string status = (result == t.second) ? "PASS" : "FAIL";
        cout << "Input: \"" << t.first << "\" Expected: " << t.second
             << " Got: " << result << " [" << status << "]" << endl;
    }

    return 0;
}
