// 功能：实现 timer_gettime：处理相关业务逻辑；调用 FUN_42203790、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：timer_gettime
// 地址：0x42202fd4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int timer_gettime(timer_t __timerid,itimerspec *__value)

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
