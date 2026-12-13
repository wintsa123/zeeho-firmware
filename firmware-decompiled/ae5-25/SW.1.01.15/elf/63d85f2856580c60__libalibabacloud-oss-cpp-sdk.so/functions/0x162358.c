// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__future_base::_State_baseV2*>
// 地址：0x162358
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State_baseV2 ** std::forward<std::__future_base::_State_baseV2*>(type *param_1)

{
  _State_baseV2 **pp_Var1;

  pp_Var1 = forward<std::__future_base::_State_baseV2*>(param_1);
  return pp_Var1;
}
