// 功能：功能未能确认。
// 名称：FUN_0002dad0
// 地址：0x2dad0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002dad0(int param_1,int param_2)

{
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xbf | (param_2 != 0) << 6;
  return;
}
