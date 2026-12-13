// 功能：功能未能确认；函数体调用了 FUN_00024b08。
// 名称：FUN_00024e68
// 地址：0x24e68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e68(int param_1)

{
  FUN_00024b08();
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
