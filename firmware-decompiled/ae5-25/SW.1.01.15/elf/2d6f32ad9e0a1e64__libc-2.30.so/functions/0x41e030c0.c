// 功能：调用 ioctl 并返回其结果。
// 名称：tcflush
// 地址：0x41e030c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;

  iVar1 = ioctl(__fd,0x540b,__queue_selector);
  return iVar1;
}
