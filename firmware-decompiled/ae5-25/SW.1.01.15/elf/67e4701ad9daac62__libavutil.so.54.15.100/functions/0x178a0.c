// 功能：通过过程链接表转发对 trunc 的调用。
// 名称：trunc
// 地址：0x178a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double trunc(double __x)

{
  double dVar1;

  dVar1 = trunc(__x);
  return dVar1;
}
