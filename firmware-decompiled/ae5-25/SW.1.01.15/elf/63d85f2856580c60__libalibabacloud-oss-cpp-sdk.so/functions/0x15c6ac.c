// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__future_base::_Result_base::_Deleter>
// 地址：0x15c6ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Deleter * std::forward<std::__future_base::_Result_base::_Deleter>(type *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = forward<std::__future_base::_Result_base::_Deleter>(param_1);
  return p_Var1;
}
