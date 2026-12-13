// 功能：通过过程链接表转发对 fcntl 的调用。
// 名称：fcntl
// 地址：0x20aac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}
