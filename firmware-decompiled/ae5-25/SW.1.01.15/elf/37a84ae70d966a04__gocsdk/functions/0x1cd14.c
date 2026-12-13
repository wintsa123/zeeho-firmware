// 功能：通过过程链接表转发对 fmaf 的调用。
// 名称：fmaf
// 地址：0x1cd14
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float fmaf(float __x,float __y,float __z)

{
  float fVar1;

  fVar1 = fmaf(__x,__y,__z);
  return fVar1;
}
