// 功能：通过过程链接表转发对 atanhf 的调用。
// 名称：atanhf
// 地址：0x21864
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atanhf(float __x)

{
  float fVar1;

  fVar1 = atanhf(__x);
  return fVar1;
}
