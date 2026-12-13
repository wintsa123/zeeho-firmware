// 功能：通过过程链接表转发对 cabsf 的调用。
// 名称：cabsf
// 地址：0x2105c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cabsf(float __z)

{
  float fVar1;

  fVar1 = cabsf(__z);
  return fVar1;
}
