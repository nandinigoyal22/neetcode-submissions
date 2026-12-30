class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> res;
        for(auto i: operations){
            if(i=="+"){
                int n = res.size();
                res.push_back(res[n-1] + res[n-2]);
            }
            else if(i=="C"){
                res.pop_back();
            }
            else if(i=="D"){
                res.push_back(res.back()*2);
            }
            else {
                res.push_back(stoi(i));
            }
        }
        int ans=0;
        for(auto i: res){
            ans+=i;
        }
        return ans;
    }
};