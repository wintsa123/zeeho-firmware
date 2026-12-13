// 功能：功能未能确认；可见将 0 写入 DAT_000e4cf0 的操作。
// 名称：FUN_000409b0
// 地址：0x409b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000409b0(undefined4 param_1)

{
  if (DAT_000e4cf0 != 0) {
    FUN_0003d1ec(DAT_000e4cf0);
    DAT_000e4cf0 = 0;
  }
  DAT_000e4cf4 = param_1;
  return 1;
}
