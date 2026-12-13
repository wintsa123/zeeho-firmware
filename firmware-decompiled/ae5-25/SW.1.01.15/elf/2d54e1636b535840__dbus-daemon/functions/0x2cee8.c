// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0002cee8
// 地址：0x2cee8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cee8(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}
