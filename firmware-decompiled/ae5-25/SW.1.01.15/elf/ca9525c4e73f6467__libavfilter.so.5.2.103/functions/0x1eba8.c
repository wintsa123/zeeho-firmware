// 功能：通过过程链接表转发对 log 的调用。
// 名称：log
// 地址：0x1eba8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  double dVar1;

  dVar1 = log(__x);
  return dVar1;
}
