// 功能：功能未能确认；函数体调用了 FUN_00020ff0、FUN_0001d258。
// 名称：FUN_0001d2d8
// 地址：0x1d2d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d2d8(int *param_1)

{
  int iVar1;

  FUN_00020ff0(*(undefined4 *)(*param_1 + 8));
  iVar1 = *(int *)*param_1 + -1;
  *(int *)*param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_0001d258();
  }
  iVar1 = *(int *)param_1[1] + -1;
  *(int *)param_1[1] = iVar1;
  if (iVar1 == 0) {
    FUN_0001d2c0();
    FUN_000305a8(param_1);
    return;
  }
  FUN_000305a8(param_1);
  return;
}
