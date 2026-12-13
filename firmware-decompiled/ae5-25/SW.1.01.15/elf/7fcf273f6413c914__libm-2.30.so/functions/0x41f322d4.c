// 功能：功能未能确认。
// 名称：fmaxf32x
// 地址：0x41f322d4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f322ee) */
/* WARNING: Removing unreachable block (ram,0x41f322f4) */
/* WARNING: Removing unreachable block (ram,0x41f32312) */
/* WARNING: Removing unreachable block (ram,0x41f3231c) */
/* WARNING: Removing unreachable block (ram,0x41f32320) */
/* WARNING: Removing unreachable block (ram,0x41f32324) */
/* WARNING: Removing unreachable block (ram,0x41f322fe) */

double fmaxf32x(double __x,double __y)

{
  if (__y <= __x) {
    return __x;
  }
  return __y;
}
