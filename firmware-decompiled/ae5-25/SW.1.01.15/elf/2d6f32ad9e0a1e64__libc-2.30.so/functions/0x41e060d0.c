// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：syscall
// 地址：0x41e060d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long syscall(long __sysno,...)

{
  int *piVar1;
  uint in_r1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (in_r1 < 0xfffff000) {
    return in_r1;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -in_r1;
  return -1;
}
