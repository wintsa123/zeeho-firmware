// 功能：功能未能确认；函数体调用了 FUN_00013d88。
// 名称：FUN_00014064
// 地址：0x14064
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014064(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_00013d88();
    return;
  }
  return;
}
