class Solution {
public:
   void check(vector<string>&ans,int open,int close,string &temp){
     if(open>close||open<0){
		return;
	 }
	 if(close==0&&open==0){
		ans.push_back(temp);
	 } 
       // phle open ko push kro our check ko call kro
	   temp.push_back('(');
	   check(ans,open-1,close,temp);
	   //pop kro kyokoi hm log same string ko as a refrence us ekr rhe hai
	   temp.pop_back();
	   //push krge close ko push kro our check ko call kro
	   temp.push_back(')');
	   check(ans,open,close-1,temp);
	   // temp ko ab pop kr do
	   temp.pop_back();


}
vector<string> generateParenthesis(int n) {
    vector<string>ans;
	string temp;
	int open=n;
	int close=n;
	check(ans,open,close,temp);
	return ans;

}
};