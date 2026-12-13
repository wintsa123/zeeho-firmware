// 功能：功能未能确认；可见对 atan2l 的调用。
// 名称：carg
// 地址：0x41f2f168
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double carg(double __z)

{
  double dVar1;
  double in_d1;

  dVar1 = atan2l(in_d1,__z);
  return dVar1;
}
