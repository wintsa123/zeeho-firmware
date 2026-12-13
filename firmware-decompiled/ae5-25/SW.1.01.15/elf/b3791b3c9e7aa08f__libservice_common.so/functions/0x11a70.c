// 功能：通过过程链接表转发对 std::_Rb_tree::find 的调用。
// 名称：find
// 地址：0x11a70
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
::find(_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
       *this,int *param_1)

{
  find(this,param_1);
  return;
}
