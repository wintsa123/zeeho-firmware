// 功能：功能未能确认；可见对 write 的调用。
// 名称：eventfd_write
// 地址：0x41e0857c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int eventfd_write(int __fd,eventfd_t __value)

{
  ssize_t sVar1;
  int iVar2;
  eventfd_t local_10;

  local_10 = __value;
  sVar1 = write(__fd,&local_10,8);
  iVar2 = 0;
  if (sVar1 != 8) {
    iVar2 = -1;
  }
  return iVar2;
}
