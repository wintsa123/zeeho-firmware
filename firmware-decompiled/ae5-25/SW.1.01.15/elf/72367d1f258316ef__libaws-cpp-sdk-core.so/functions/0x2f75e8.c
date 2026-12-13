// 功能：通过过程链接表转发对 std::_Rb_tree::_Reuse_or_alloc_node::operator() 的调用。
// 名称：operator()
// 地址：0x2f75e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_Reuse_or_alloc_node::operator()(_Reuse_or_alloc_node *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = operator()(this,param_1);
  return p_Var1;
}
