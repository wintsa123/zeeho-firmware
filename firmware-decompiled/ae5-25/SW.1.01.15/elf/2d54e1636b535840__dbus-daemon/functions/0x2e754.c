// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0002e754
// 地址：0x2e754
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e754(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
