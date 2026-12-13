// 功能：通过过程链接表转发对 eventfd_read 的调用。
// 名称：eventfd_read
// 地址：0x414cf3a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_read(int __fd,eventfd_t *__value)

{
  int iVar1;

  iVar1 = eventfd_read(__fd,__value);
  return iVar1;
}
