// 功能：通过过程链接表转发对 ldexpf 的调用。
// 名称：ldexpf
// 地址：0x29ae0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ldexpf(float __x,int __exponent)

{
  float fVar1;

  fVar1 = ldexpf(__x,__exponent);
  return fVar1;
}
