// 功能：功能未能确认。
// 名称：FUN_00039a70
// 地址：0x39a70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039a70(int param_1,int *param_2)

{
  *param_2 = param_1 + 8;
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 8;
  return;
}
