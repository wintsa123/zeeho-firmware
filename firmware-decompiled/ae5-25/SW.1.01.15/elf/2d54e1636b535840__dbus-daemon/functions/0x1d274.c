// 功能：功能未能确认；函数体调用了 FUN_0002fb78、FUN_0001d258。
// 名称：FUN_0001d274
// 地址：0x1d274
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d274(int param_1,int *param_2)

{
  int iVar1;

  FUN_0002fb78(param_1 + 0xc);
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001d258(param_2);
    return;
  }
  return;
}
