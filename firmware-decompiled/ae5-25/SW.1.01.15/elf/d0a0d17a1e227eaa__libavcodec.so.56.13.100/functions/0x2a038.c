// 功能：通过过程链接表转发对 exp2f 的调用。
// 名称：exp2f
// 地址：0x2a038
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float exp2f(float __x)

{
  float fVar1;

  fVar1 = exp2f(__x);
  return fVar1;
}
