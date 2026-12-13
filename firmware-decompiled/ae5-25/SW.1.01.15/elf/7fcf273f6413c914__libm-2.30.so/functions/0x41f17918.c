// 功能：功能未能确认；可见对 __exp10_finite、ABS 的调用。
// 名称：exp10l
// 地址：0x41f17918
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17984 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double exp10l(double __x)

{
  undefined4 uVar1;

  __exp10_finite();
  if ((((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) && (ABS(__x) <= 1.79769313486232e+308))
     && (_LIB_VERSION != -1)) {
    if ((longlong)__x < 0) {
      uVar1 = 0x2f;
    }
    else {
      uVar1 = 0x2e;
    }
    FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
    return __x;
  }
  return __x;
}
