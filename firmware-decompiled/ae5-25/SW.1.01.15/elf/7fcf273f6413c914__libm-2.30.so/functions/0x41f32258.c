// 功能：功能未能确认；可见对 ABS、coprocessor_movefromRt 的调用。
// 名称：fdim
// 地址：0x41f32258
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double fdim(double __x,double __y)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__y < __x) {
    if (1.79769313486232e+308 < ABS(__x - __y)) {
      if (ABS(__x) <= 1.79769313486232e+308) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
    }
    return __x - __y;
  }
  return 0.0;
}
