// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：getsockopt
// 地址：0x41e09040
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__fd;
  return -1;
}
