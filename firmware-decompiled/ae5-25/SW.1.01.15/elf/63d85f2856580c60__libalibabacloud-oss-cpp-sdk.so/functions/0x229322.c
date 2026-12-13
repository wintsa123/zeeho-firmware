// 功能：取得对象地址。
// 名称：__addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
// 地址：0x229322
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*
   std::__addressof<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>
   >(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>&) */

_Hash_node *
std::__addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
          (_Hash_node *param_1)

{
  return param_1;
}
