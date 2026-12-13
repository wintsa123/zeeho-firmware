// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：sched_rr_get_interval
// 地址：0x41df6ee0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sched_rr_get_interval(__pid_t __pid,timespec *__t)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__pid < 0xfffff000) {
    return __pid;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__pid;
  return -1;
}
