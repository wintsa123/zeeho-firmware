// 功能：实现 fmodf32x：处理相关业务逻辑；调用 ABS、NAN、FUN_41f185e0、__fmod_finite，根据条件分支处理，返回处理结果。
// 名称：fmodf32x
// 地址：0x41f17998
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f179d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double fmodf32x(double __x,double __y)

{
  if ((__y == 0.0 || 1.79769313486232e+308 < ABS(__x)) &&
     (_LIB_VERSION != -1 && (!NAN(__x) && !NAN(__y)))) {
    FUN_41f185e0(0x1b);
    return __x;
  }
  __fmod_finite(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0));
  return __x;
}
