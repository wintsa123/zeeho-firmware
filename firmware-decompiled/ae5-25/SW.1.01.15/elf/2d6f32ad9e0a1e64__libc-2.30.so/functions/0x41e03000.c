// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：tcgetpgrp
// 地址：0x41e03000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__pid_t tcgetpgrp(int __fd)

{
  int iVar1;
  __pid_t local_c [2];

  iVar1 = ioctl(__fd,0x540f,local_c);
  if (iVar1 < 0) {
    local_c[0] = -1;
  }
  return local_c[0];
}
