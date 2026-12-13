// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0002fb78
// 地址：0x2fb78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002fb78(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002fb54();
  if (iVar1 != 0) {
    FUN_0002fae8(param_1,iVar1);
  }
  return iVar1 != 0;
}
