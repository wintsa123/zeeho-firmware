// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00024e5c
// 地址：0x24e5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e5c(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}
