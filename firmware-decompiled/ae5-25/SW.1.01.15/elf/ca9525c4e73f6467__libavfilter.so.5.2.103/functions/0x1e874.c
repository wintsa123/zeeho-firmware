// 功能：通过过程链接表转发对 lround 的调用。
// 名称：lround
// 地址：0x1e874
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lround(double __x)

{
  long lVar1;

  lVar1 = lround(__x);
  return lVar1;
}
