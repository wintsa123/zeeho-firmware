// 功能：功能未能确认；函数体调用了 FUN_00031e08、FUN_000305a8。
// 名称：FUN_0002a204
// 地址：0x2a204
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002a204(int param_1)

{
  int iVar1;

  iVar1 = FUN_00031e08();
  if (iVar1 == 1) {
    FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
    FUN_000305a8(param_1);
    return;
  }
  return;
}
