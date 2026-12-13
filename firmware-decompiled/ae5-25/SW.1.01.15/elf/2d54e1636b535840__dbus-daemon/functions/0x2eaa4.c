// 功能：功能未能确认；函数体调用了 FUN_0002f488、FUN_0002ea4c。
// 名称：FUN_0002eaa4
// 地址：0x2eaa4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002eaa4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[1] != -1) {
    FUN_0002f488("this watch should have been invalidated");
  }
  FUN_0002ea4c(param_1,0);
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_1[4]);
  }
  FUN_000305a8(param_1);
  return;
}
