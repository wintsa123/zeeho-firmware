// 功能：原样返回传入的 param_1。
// 名称：__to_address<std::__detail::_Hash_node<std::__cxx11::string,true>>
// 地址：0xd5146
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::__cxx11::string, true>*
   std::__to_address<std::__detail::_Hash_node<std::__cxx11::string, true>
   >(std::__detail::_Hash_node<std::__cxx11::string, true>*) */

_Hash_node *
std::__to_address<std::__detail::_Hash_node<std::__cxx11::string,true>>(_Hash_node *param_1)

{
  return param_1;
}
