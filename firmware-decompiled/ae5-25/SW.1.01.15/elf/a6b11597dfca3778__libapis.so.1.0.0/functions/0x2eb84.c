// 功能：通过过程链接表转发对 cfsetispeed 的调用。
// 名称：cfsetispeed
// 地址：0x2eb84
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;

  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}
