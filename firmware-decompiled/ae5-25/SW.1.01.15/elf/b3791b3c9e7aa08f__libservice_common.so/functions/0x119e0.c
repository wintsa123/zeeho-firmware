// 功能：通过过程链接表转发对 std::_Rb_tree::_Rb_tree 的调用。
// 名称：_Rb_tree
// 地址：0x119e0
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Rb_tree
          (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *this,
          _Rb_tree *param_1)

{
  _Rb_tree(this,param_1);
  return;
}
