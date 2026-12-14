// 功能：实现 sinhf64：处理相关业务逻辑；调用 __sinh_finite、ABS、FUN_41f185e0，根据条件分支处理，返回处理结果。
// 名称：sinhf64
// 地址：0x41f181c8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1821c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double sinhf64(double __x)

{
  __sinh_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (_LIB_VERSION != -1) {
        FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),0x19);
        return __x;
      }
    }
  }
  return __x;
}
