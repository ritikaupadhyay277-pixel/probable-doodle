class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //[[1,3],[2,6],[8,10],[15,18]]          [1,8]   temp = [1,3]
        int n = intervals.size();
 
        vector<vector<int>> v;
        sort(intervals.begin(), intervals.end());
         vector <int> temp = intervals[0]; 

        for (int i =1 ; i<n; i++){ 
               if (intervals[i][0] <= temp[1]){
                temp[1] = max(intervals[i][1] , temp[1]);
                temp[0] = min(intervals[i][0] , temp[0]);   
               }
               else {
                v.push_back(temp) ; 
                temp = intervals[i];
               }        
        }
         v.push_back(temp);
        return v;
    }
    
};
