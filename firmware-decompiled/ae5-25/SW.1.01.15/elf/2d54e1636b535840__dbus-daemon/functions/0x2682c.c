// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0002682c
// 地址：0x2682c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002682c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = thunk_FUN_0002f958(param_2);
  if (iVar1 != 0) {
    FUN_0002b228(param_2);
    FUN_000267f4(param_1,iVar1);
  }
  return iVar1 != 0;
}
