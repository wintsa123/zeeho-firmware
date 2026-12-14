// 功能：实现 __exp10f_finite：处理相关业务逻辑；调用 expf64，返回处理结果。
// 名称：__exp10f_finite
// 地址：0x41f38218
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __exp10f_finite(float param_1)

{
  double dVar1;

  dVar1 = expf64((double)param_1 * 2.302585092994046);
  return (float)dVar1;
}
