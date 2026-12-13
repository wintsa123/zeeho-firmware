// 功能：功能未能确认；可见对 strcmp、QObject::qt_metacast 的调用。
// 名称：FUN_00017024
// 地址：0x17024
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

char * FUN_00017024(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QNmDBusHelper");
    if (iVar2 == 0) {
      pcVar1 = param_1;
    }
    else {
      iVar2 = strcmp(param_2,"QDBusContext");
      if (iVar2 != 0) {
        pcVar1 = (char *)QObject::qt_metacast(param_1);
        return pcVar1;
      }
      pcVar1 = param_1 + 8;
    }
  }
  return pcVar1;
}
