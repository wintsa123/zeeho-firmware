// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：sched_get_priority_min
// 地址：0x41df6ec0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sched_get_priority_min(int __algorithm)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__algorithm < 0xfffff000) {
    return __algorithm;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__algorithm;
  return -1;
}
