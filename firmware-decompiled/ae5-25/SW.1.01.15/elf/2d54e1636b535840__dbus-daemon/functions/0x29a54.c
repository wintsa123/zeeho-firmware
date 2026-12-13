// 功能：功能未能确认。
// 名称：FUN_00029a54
// 地址：0x29a54
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00029a54(int param_1)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfd;
  return;
}
