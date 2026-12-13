// 功能：通过过程链接表转发对 lrint 的调用。
// 名称：lrint
// 地址：0x1eb18
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lrint(double __x)

{
  long lVar1;

  lVar1 = lrint(__x);
  return lVar1;
}
