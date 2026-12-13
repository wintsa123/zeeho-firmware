// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：sockatmark
// 地址：0x41e09568
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sockatmark(int __fd)

{
  int iVar1;
  int local_c [2];

  iVar1 = ioctl(__fd,0x8905,local_c);
  if (iVar1 != -1) {
    iVar1 = local_c[0];
  }
  return iVar1;
}
