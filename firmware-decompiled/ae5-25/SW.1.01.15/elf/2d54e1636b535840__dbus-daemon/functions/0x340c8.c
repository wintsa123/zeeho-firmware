// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_000340c8
// 地址：0x340c8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000340c8(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[1] != 0) {
    FUN_0002eeb4();
  }
  if (param_1[2] != 0) {
    FUN_0002eeb4();
  }
  if (param_1[3] != 0) {
    FUN_0002eeb4();
  }
  if (param_1[4] != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(param_1);
  return;
}
