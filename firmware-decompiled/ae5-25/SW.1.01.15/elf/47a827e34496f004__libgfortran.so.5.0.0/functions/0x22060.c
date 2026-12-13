// 功能：通过过程链接表转发对 fmodf 的调用。
// 名称：fmodf
// 地址：0x22060
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float fmodf(float __x,float __y)

{
  float fVar1;

  fVar1 = fmodf(__x,__y);
  return fVar1;
}
