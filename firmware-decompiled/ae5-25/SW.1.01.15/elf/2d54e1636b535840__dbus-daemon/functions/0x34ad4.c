// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：FUN_00034ad4
// 地址：0x34ad4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00034ad4(char *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_000337c0();
  if (iVar2 == 0) {
    pcVar1 = getenv(param_1);
    return pcVar1;
  }
  return (char *)0x0;
}
