// 功能：通过过程链接表转发对 cexpf 的调用。
// 名称：cexpf
// 地址：0x21078
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cexpf(float __z)

{
  float fVar1;

  fVar1 = cexpf(__z);
  return fVar1;
}
