// 功能：通过过程链接表转发对 cbrt 的调用。
// 名称：cbrt
// 地址：0x1ec64
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double cbrt(double __x)

{
  double dVar1;

  dVar1 = cbrt(__x);
  return dVar1;
}
