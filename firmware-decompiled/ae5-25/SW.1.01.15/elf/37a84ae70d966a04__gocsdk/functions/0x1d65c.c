// 功能：通过过程链接表转发对 roundf 的调用。
// 名称：roundf
// 地址：0x1d65c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float roundf(float __x)

{
  float fVar1;

  fVar1 = roundf(__x);
  return fVar1;
}
