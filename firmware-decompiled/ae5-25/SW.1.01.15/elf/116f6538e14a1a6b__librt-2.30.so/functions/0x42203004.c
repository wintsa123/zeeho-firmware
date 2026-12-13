// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：timer_settime
// 地址：0x42203004
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}
