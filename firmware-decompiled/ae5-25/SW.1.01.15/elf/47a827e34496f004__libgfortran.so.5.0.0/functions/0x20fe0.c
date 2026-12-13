// 功能：通过过程链接表转发对 exp 的调用。
// 名称：exp
// 地址：0x20fe0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
  double dVar1;

  dVar1 = exp(__x);
  return dVar1;
}
