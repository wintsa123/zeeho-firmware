// 功能：通过过程链接表转发对 cfsetospeed 的调用。
// 名称：cfsetospeed
// 地址：0x150e4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;

  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}
