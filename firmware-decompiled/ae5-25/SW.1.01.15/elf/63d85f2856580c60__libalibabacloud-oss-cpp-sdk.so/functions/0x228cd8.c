// 功能：原样返回传入的 param_1。
// 名称：__to_address<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
// 地址：0x228cd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*
   std::__to_address<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>
   >(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*) */

_Hash_node *
std::__to_address<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
          (_Hash_node *param_1)

{
  return param_1;
}
