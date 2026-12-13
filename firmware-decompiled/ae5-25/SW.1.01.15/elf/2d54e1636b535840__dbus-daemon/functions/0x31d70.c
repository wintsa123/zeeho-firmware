// 功能：功能未能确认；可见对 getpid、geteuid 的调用。
// 名称：FUN_00031d70
// 地址：0x31d70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00031d70(undefined4 param_1)

{
  __pid_t _Var1;
  int iVar2;
  __uid_t _Var3;

  _Var1 = getpid();
  iVar2 = FUN_00023ab0(param_1,_Var1);
  if (iVar2 == 0) {
    return false;
  }
  _Var3 = geteuid();
  iVar2 = FUN_00023ab8(param_1,_Var3);
  return iVar2 != 0;
}
