// 功能：通过过程链接表转发对 ccos 的调用。
// 名称：ccos
// 地址：0x219b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ccos(double __z)

{
  double dVar1;

  dVar1 = ccos(__z);
  return dVar1;
}
