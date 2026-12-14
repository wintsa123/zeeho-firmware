// 功能：_Rb_tree<int,string>::lower_bound：树为空返回 end，否则调用 _M_lower_bound 并包装为迭代器。
// 名称：lower_bound
// 地址：0x3495d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int
   const, std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::lower_bound(int const&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::lower_bound(_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
              *this,int *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;

  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  p_Var2 = (_Rb_tree_node_base *)_M_end(this);
  uVar3 = _M_lower_bound(this,p_Var1,p_Var2,param_1);
  return uVar3;
}
