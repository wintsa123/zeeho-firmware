// 功能：功能未能确认；可见对 __acosh_finite、SUB84 的调用。
// 名称：acoshf64
// 地址：0x41f176ac
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double acoshf64(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  if ((__x < 1.0) && (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x1d);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __acosh_finite(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}
