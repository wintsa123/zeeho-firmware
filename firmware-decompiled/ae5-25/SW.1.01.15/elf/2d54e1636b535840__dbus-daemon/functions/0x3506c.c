// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0003506c
// 地址：0x3506c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003506c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000281a0(param_2,param_3);
  if (iVar1 == 0) {
    FUN_000282d0(param_1,param_2);
    return false;
  }
  iVar1 = FUN_000281a0(param_1,param_2);
  return iVar1 != 0;
}
