// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_000a25fc
// 地址：0xa25fc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a25fc(int param_1)

{
  FUN_0002dd6e(param_1 + 4);
  FUN_0002dd6e(param_1 + 0x18);
  FUN_0002dd6e(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
