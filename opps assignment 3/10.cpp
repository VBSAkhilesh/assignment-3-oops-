#include <bits/stdc++.h>
using namespace std;

int largestRectangle(vector<int>& h) {
    stack<int> st;
    int n = h.size(), maxArea = 0;

    for(int i=0;i<=n;i++){
        while(!st.empty() && (i==n || h[st.top()] >= h[i])){
            int height = h[st.top()];
            st.pop();
            int width = st.empty() ? i : (i - st.top() - 1);
            maxArea = max(maxArea, height * width);
        }
        st.push(i);
    }
    return maxArea;
}

int main(){
    vector<int> heights = {2,1,5,6,2,3};
    cout<<"Max Area: "<<largestRectangle(heights);
}
