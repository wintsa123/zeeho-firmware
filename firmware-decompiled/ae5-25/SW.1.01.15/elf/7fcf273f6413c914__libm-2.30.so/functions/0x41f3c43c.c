// 功能：实现 nextdownf：处理相关业务逻辑；调用 nextupf32，返回处理结果。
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
