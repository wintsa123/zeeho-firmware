// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00019058
// 地址：0x19058
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00019058(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = thunk_FUN_0002f958(param_2);
  if (iVar1 != 0) {
    FUN_00019034(param_1,iVar1);
  }
  return iVar1 != 0;
}
