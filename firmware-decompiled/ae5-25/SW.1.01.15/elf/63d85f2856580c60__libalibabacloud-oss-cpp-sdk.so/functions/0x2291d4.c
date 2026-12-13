// 功能：获取对象的实际地址。
// 名称：addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
// 地址：0x2291d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*
   std::addressof<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>
   >(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>&) */

_Hash_node *
std::addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
          (_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = __addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
                     (param_1);
  return p_Var1;
}
