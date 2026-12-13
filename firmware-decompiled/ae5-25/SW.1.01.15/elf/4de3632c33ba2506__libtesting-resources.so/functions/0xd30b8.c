// 功能：获取对象的实际地址。
// 名称：addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>
// 地址：0xd30b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::__cxx11::string, true>*
   std::addressof<std::__detail::_Hash_node<std::__cxx11::string, true>
   >(std::__detail::_Hash_node<std::__cxx11::string, true>&) */

_Hash_node *
std::addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>(_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = __addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>(param_1);
  return p_Var1;
}
