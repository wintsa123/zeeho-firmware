// 功能：功能未能确认；可见对 __lgamma_r_finite、ABS 的调用。
// 名称：lgamma_r
// 地址：0x41f18390
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18406 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double lgamma_r(double param_1,int *__signgamp)

{
  double dVar1;

  __lgamma_r_finite(__signgamp);
  if (((1.79769313486232e+308 < ABS(param_1)) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (_LIB_VERSION != -1)) {
    dVar1 = floorl(param_1);
    FUN_41f185e0(SUB84(param_1,0),(int)((ulonglong)dVar1 >> 0x20),SUB84(param_1,0));
    return dVar1;
  }
  return param_1;
}
