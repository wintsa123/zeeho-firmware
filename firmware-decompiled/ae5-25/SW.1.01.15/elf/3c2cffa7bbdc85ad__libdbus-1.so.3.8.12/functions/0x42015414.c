// 功能：通过过程链接表转发对 clearenv 的调用。
// 名称：clearenv
// 地址：0x42015414
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clearenv(void)

{
  int iVar1;

  iVar1 = clearenv();
  return iVar1;
}
