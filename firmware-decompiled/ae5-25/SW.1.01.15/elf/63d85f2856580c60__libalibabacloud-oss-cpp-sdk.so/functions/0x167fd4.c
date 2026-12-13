// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::__detail::_Hash_node_base*>
// 地址：0x167fd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Hash_node_base ** std::__addressof<std::__detail::_Hash_node_base*>(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = __addressof<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
