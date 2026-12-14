// 功能：实现 cprojf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：cprojf
// 地址：0x41f3bb20
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cprojf(float __z)

{
  float in_s1;

  if ((ABS(__z) <= 3.4028235e+38) && (ABS(in_s1) <= 3.4028235e+38)) {
    return __z;
  }
  return INFINITY;
}
