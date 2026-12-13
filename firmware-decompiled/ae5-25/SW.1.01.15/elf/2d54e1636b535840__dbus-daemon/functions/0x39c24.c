// 功能：功能未能确认。
// 名称：FUN_00039c24
// 地址：0x39c24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039c24(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xef | (param_2 & 1) << 4;
  return;
}
