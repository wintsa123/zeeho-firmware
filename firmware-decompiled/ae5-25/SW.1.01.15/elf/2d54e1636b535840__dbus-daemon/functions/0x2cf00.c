// 功能：功能未能确认；函数体调用了 FUN_0002cee8、FUN_000305a8。
// 名称：FUN_0002cf00
// 地址：0x2cf00
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cf00(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  FUN_0002cee8(param_1,0);
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[3]);
  }
  FUN_000305a8(param_1);
  return;
}
