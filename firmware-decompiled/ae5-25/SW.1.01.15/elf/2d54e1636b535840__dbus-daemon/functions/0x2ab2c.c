// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_0002ab2c
// 地址：0x2ab2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ab2c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0001f9a4(param_2);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
