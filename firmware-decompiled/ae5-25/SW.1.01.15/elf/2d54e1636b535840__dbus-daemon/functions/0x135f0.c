// 功能：功能未能确认；函数体调用了 FUN_0003747c、FUN_0002f064。
// 名称：FUN_000135f0
// 地址：0x135f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000135f0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0003747c();
  }
  FUN_0002f064(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(undefined4 *)(param_1 + 8));
  return;
}
