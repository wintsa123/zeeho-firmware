// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：setsid
// 地址：0x41de5600
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  int *piVar1;
  uint in_r0;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (in_r0 < 0xfffff000) {
    return in_r0;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -in_r0;
  return -1;
}
