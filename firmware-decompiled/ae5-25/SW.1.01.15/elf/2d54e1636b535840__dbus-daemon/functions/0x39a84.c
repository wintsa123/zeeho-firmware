// 功能：功能未能确认。
// 名称：FUN_00039a84
// 地址：0x39a84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039a84(int param_1)

{
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf7;
  return;
}
