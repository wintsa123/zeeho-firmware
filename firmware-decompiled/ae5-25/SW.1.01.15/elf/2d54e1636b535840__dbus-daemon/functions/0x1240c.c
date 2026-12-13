// 功能：通过过程链接表转发对 clearenv 的调用。
// 名称：clearenv
// 地址：0x1240c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clearenv(void)

{
  int iVar1;

  iVar1 = clearenv();
  return iVar1;
}
