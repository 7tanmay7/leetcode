class Solution {
public:

int sumSubarrayMins(vector<int> &arr){
    long long totalSum =0;
    long long MOD = 1e9 +7;
    int n = arr.size();

    stack<int>st;

    for(int i=0; i<=n; i++){

        while(!st.empty() && (i ==n || arr[st.top()] >= arr[i])){
            int mid = st.top();
            st.pop();

            long long left = st.empty() ? mid+1 : mid -st.top();
            long long right = i -mid;

            totalSum = (totalSum + arr[mid]* left* right) % MOD;

        }
        st.push(i);
    }
    return totalSum;
}
};


//     int sumSubarrayMins(vector<int>& arr) {
//         long long totalSum = 0;
//         long long MOD = 1e9 + 7;
//         int n = arr.size();

        
//         for (int i = 0; i < n; i++) {
//             int currentMin = arr[i]; // Size 1 subarray
            
    
//             for (int j = i; j < n; j++) {
                
//                 currentMin = min(currentMin, arr[j]);
                
            
//                 totalSum = (totalSum + currentMin) % MOD;
//             }
//         }

//         return totalSum;
//     }
// };