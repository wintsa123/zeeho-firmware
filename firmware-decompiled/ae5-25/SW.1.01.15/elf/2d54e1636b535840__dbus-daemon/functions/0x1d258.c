// 功能：功能未能确认；函数体调用了 FUN_00019070、FUN_00030758。
// 名称：FUN_0001d258
// 地址：0x1d258
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d258(int param_1)

{
  FUN_00019070(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  FUN_00030758(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10),param_1);
  return;
}
