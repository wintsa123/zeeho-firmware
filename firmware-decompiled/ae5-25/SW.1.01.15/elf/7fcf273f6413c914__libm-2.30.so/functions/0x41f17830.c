// 功能：功能未能确认；可见对 __cosh_finite、ABS 的调用。
// 名称：coshf32x
// 地址：0x41f17830
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17884 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double coshf32x(double __x)

{
  __cosh_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (_LIB_VERSION != -1) {
        FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),5);
        return __x;
      }
    }
  }
  return __x;
}
