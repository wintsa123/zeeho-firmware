// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00030cb4
// 地址：0x30cb4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030cb4(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000307cc(param_1,param_1[1] + 1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_1[1] + -1) = param_2;
  }
  return iVar1 != 0;
}
