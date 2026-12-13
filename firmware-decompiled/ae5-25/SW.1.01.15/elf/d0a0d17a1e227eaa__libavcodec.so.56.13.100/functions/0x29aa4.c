// 功能：通过过程链接表转发对 log 的调用。
// 名称：log
// 地址：0x29aa4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  double dVar1;

  dVar1 = log(__x);
  return dVar1;
}
