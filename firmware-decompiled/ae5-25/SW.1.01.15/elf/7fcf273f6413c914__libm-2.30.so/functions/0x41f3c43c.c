// 功能：功能未能确认；可见对 nextupf32 的调用。
// 名称：nextdownf
// 地址：0x41f3c43c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nextdownf(float param_1)

{
  float fVar1;

  fVar1 = (float)nextupf32(-param_1);
  return -fVar1;
}
