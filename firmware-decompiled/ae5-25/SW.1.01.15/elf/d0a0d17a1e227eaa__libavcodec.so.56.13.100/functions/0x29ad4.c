// 功能：通过过程链接表转发对 atan 的调用。
// 名称：atan
// 地址：0x29ad4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan(double __x)

{
  double dVar1;

  dVar1 = atan(__x);
  return dVar1;
}
