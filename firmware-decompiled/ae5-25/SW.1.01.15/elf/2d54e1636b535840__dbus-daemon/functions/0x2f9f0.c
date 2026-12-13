// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0002f9f0
// 地址：0x2f9f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002f9f0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0002f9b8();
  if (iVar1 != 0) {
    *param_1 = *(int *)(*param_1 + 4);
  }
  return iVar1 != 0;
}
