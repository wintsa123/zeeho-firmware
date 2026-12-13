// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<long_const&>
// 地址：0x168958
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long * std::forward<long_const&>(type *param_1)

{
  long *plVar1;

  plVar1 = forward<long_const&>(param_1);
  return plVar1;
}
