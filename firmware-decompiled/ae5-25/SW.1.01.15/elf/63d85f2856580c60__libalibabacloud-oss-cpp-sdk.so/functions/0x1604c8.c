// 功能：通过过程链接表转发对 std::_Rb_tree::_Alloc_node::operator() 的调用。
// 名称：operator()
// 地址：0x1604c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_Alloc_node::operator()(_Alloc_node *this,ulonglong *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = operator()(this,param_1);
  return p_Var1;
}
