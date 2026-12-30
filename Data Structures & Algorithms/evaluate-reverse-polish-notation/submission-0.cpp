class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        for(auto  i: tokens){
            if(i=="+"){
                int b=stk.top();
                stk.pop();
                int a=stk.top();
                stk.pop();
                stk.push(a+b);
            }
            else if(i=="*"){
                int b=stk.top();
                stk.pop();
                int a=stk.top();
                stk.pop();
                stk.push(a*b);
            }
            else if(i=="-"){
                int b=stk.top();
                stk.pop();
                int a=stk.top();
                stk.pop();
                stk.push(a-b);
            }
            else if(i=="/"){
                int b=stk.top();
                stk.pop();
                int a=stk.top();
                stk.pop();
                stk.push(a/b);
            }
            else{
                stk.push(stoi(i));
            }
        }
        return stk.top();
    }
};
