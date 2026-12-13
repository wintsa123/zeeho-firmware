// 功能：功能未能确认。
// 名称：FUN_0002e708
// 地址：0x2e708
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e708(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfd | (param_2 & 1) << 1;
  return;
}
