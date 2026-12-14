// 功能：按 std::string→std::pair<std::string const, std::string > 的迭代器删除一个节点：执行树重平衡、更新根/首节点和计数并回收节点。
// 名称：_M_erase_aux
// 地址：0x3ce702
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_erase_aux(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *this,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  _M_drop_node(this,p_Var1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return;
}
