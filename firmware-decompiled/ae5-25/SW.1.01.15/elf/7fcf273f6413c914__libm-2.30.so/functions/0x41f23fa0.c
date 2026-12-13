// 功能：功能未能确认；可见对 SUB84、SQRT 的调用。
// 名称：__sqrt_finite
// 地址：0x41f23fa0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __sqrt_finite(void)

{
  double in_d0;

  return SUB84(SQRT(in_d0),0);
}
