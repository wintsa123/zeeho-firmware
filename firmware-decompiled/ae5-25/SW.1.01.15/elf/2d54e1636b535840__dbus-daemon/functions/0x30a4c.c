// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00030a4c
// 地址：0x30a4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030a4c(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_00030864(1,param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_2) = param_3;
  }
  return iVar1 != 0;
}
