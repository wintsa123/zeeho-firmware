// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：setpriority
// 地址：0x41e03490
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setpriority(__priority_which_t __which,id_t __who,int __prio)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__which < 0xfffff000) {
    return __which;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__which;
  return -1;
}
