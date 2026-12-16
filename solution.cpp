#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);

        int maxLength = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                st.push(i);
            } 
            else {
                st.pop();

                if (st.empty()) {
                    st.push(i);
                } 
                else {
                    maxLength = max(maxLength, i - st.top());
                }
            }
        }

        return maxLength;
    }
};

int main() {
    Solution obj;

    string s1 = "(()";
    string s2 = ")()())";
    string s3 = "";

    cout << obj.longestValidParentheses(s1) << endl; // 2
    cout << obj.longestValidParentheses(s2) << endl; // 4
    cout << obj.longestValidParentheses(s3) << endl; // 0

    return 0;
}
