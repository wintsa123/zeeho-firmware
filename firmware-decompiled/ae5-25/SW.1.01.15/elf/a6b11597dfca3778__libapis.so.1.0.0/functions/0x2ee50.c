// 功能：通过过程链接表转发对 tcflush 的调用。
// 名称：tcflush
// 地址：0x2ee50
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;

  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}
