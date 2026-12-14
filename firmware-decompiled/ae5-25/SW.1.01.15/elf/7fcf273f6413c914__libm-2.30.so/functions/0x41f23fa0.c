// 功能：实现 __sqrt_finite：处理相关业务逻辑；调用 SQRT，返回处理结果。
// 名称：__sqrt_finite
// 地址：0x41f23fa0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __sqrt_finite(void)

{
  double in_d0;

  return SUB84(SQRT(in_d0),0);
}
