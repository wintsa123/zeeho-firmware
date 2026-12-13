// 功能：功能未能确认；函数体调用了 FUN_0003bef0。
// 名称：FUN_00026896
// 地址：0x26896
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026896(int param_1)

{
  FUN_0003bef0(param_1 + 4,*(undefined4 *)(param_1 + 0x44));
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 1;
  return;
}
