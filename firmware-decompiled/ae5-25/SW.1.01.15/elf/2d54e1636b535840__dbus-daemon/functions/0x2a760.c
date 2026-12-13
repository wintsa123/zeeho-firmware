// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0002a760
// 地址：0x2a760
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002a760(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002a224(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
