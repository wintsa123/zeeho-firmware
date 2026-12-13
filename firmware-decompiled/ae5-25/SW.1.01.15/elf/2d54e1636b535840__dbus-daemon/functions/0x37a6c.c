// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_00037a6c
// 地址：0x37a6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037a6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}
