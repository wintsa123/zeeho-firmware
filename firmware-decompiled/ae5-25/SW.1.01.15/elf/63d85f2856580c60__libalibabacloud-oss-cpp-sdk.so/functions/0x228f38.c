// 功能：实现 pointer_to：处理相关业务逻辑；调用 std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>，返回处理结果。
// 名称：pointer_to
// 地址：0x228f38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>*>::pointer_to(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>&) */

_Hash_node *
std::pointer_traits<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>*>
::pointer_to(_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = addressof<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
                     (param_1);
  return p_Var1;
}
