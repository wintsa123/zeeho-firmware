// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<std::__detail::_Hash_node_base*>
// 地址：0x1c0550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Hash_node_base ** std::__to_address<std::__detail::_Hash_node_base*>(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = __to_address<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
