// 功能：通过过程链接表转发对 tan 的调用。
// 名称：tan
// 地址：0x2a1c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tan(double __x)

{
  double dVar1;

  dVar1 = tan(__x);
  return dVar1;
}
