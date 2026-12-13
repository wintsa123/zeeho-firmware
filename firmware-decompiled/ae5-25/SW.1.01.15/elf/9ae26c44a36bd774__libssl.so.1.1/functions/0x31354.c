// 功能：功能未能确认；可见将 param_1 写入 DAT_000753c0 的操作。
// 名称：SSL_COMP_set0_compression_methods
// 地址：0x31354
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_COMP_set0_compression_methods(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000753c0;
  DAT_000753c0 = param_1;
  return uVar1;
}
