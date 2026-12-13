// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x45 处的操作。
// 名称：FUN_0001d574
// 地址：0x1d574
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d574(int param_1)

{
  *(undefined1 *)(param_1 + 0x45) = 1;
  if (0 < *(int *)(param_1 + 0xa8)) {
    *(undefined4 *)(param_1 + 0xf8) = 1;
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  return;
}
