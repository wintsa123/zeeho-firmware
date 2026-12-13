// 功能：通过过程链接表转发对 log10f 的调用。
// 名称：log10f
// 地址：0xe4020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float log10f(float __x)

{
  float fVar1;

  fVar1 = log10f(__x);
  return fVar1;
}
