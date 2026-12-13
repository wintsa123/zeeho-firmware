// 功能：功能未能确认；可见对 feraiseexcept、SUB84 的调用。
// 名称：log2
// 地址：0x41f17d88
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17dcc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log2(double __x)

{
  undefined4 uVar1;
  double dVar2;

  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x30;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x31;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  dVar2 = log2(__x);
  return dVar2;
}
