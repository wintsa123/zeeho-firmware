// 功能：实现 cprojl：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：cprojl
// 地址：0x41f31958
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double cprojl(double __z)

{
  double in_d1;

  if ((ABS(__z) <= 1.79769313486232e+308) && (ABS(in_d1) <= 1.79769313486232e+308)) {
    return __z;
  }
  return INFINITY;
}
