// 功能：功能未能确认；函数体调用了 FUN_0002d0e0、FUN_000339ac。
// 名称：FUN_0002d0e8
// 地址：0x2d0e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d0e8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002d0e0();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_000339ac();
  }
  *param_1 = uVar2;
  return;
}
