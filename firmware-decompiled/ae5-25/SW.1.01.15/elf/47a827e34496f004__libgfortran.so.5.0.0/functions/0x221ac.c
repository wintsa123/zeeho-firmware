// 功能：通过过程链接表转发对 ccosf 的调用。
// 名称：ccosf
// 地址：0x221ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ccosf(float __z)

{
  float fVar1;

  fVar1 = ccosf(__z);
  return fVar1;
}
