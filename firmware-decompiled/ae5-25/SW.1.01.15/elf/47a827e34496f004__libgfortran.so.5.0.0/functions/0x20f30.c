// 功能：通过过程链接表转发对 csqrtf 的调用。
// 名称：csqrtf
// 地址：0x20f30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float csqrtf(float __z)

{
  float fVar1;

  fVar1 = csqrtf(__z);
  return fVar1;
}
