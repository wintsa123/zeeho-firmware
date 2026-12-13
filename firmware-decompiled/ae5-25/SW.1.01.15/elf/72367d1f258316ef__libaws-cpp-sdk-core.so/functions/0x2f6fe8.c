// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<short&>
// 地址：0x2f6fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short * std::forward<short&>(type *param_1)

{
  short *psVar1;

  psVar1 = forward<short&>(param_1);
  return psVar1;
}
