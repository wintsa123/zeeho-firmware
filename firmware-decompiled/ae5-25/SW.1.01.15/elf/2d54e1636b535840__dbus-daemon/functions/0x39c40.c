// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：FUN_00039c40
// 地址：0x39c40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00039c40(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)FUN_00034ad4(param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return true;
  }
  iVar2 = FUN_0002f548();
  *param_1 = iVar2;
  return iVar2 != 0;
}
