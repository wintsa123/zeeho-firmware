// 功能：通过过程链接表转发对 sin 的调用。
// 名称：sin
// 地址：0x11544
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sin(double __x)

{
  double dVar1;

  dVar1 = sin(__x);
  return dVar1;
}
