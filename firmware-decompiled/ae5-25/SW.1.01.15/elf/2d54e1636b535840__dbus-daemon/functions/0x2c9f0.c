// 功能：功能未能确认。
// 名称：FUN_0002c9f0
// 地址：0x2c9f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002c9f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  return;
}
