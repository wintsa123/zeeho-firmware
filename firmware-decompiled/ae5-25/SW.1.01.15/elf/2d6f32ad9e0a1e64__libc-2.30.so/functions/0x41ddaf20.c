// 功能：实现 getitimer：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：getitimer
// 地址：0x41ddaf20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getitimer(__itimer_which_t __which,itimerval *__value)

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
