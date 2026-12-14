// 功能：实现 sched_yield：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sched_yield
// 地址：0x41df6e80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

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
