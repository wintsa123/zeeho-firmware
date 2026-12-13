// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__detail::_State<char>const&>
// 地址：0x16cb08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State * std::forward<std::__detail::_State<char>const&>(type *param_1)

{
  _State *p_Var1;

  p_Var1 = forward<std::__detail::_State<char>const&>(param_1);
  return p_Var1;
}
