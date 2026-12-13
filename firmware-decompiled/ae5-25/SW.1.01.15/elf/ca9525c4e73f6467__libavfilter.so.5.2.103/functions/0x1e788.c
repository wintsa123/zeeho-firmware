// 功能：通过过程链接表转发对 powf 的调用。
// 名称：powf
// 地址：0x1e788
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float powf(float __x,float __y)

{
  float fVar1;

  fVar1 = powf(__x,__y);
  return fVar1;
}
