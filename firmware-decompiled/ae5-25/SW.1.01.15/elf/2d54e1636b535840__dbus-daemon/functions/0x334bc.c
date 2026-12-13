// 功能：功能未能确认；函数体调用了 FUN_0003406c、FUN_00034084。
// 名称：thunk_FUN_000340a4
// 地址：0x334bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_000340a4(void)

{
  int iVar1;

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return;
  }
  if (DAT_0005987c != 0) {
    FUN_00034084();
  }
  FUN_0003407c();
  return;
}
