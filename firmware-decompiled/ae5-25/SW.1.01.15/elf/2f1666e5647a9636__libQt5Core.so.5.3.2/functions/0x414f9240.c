// 功能：功能未能确认；可见对 sqrtf 的调用。
// 名称：FUN_414f9240
// 地址：0x414f9240
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414f9240(float param_1)

{
  float fVar1;

  fVar1 = sqrtf(1.0 - param_1 * param_1);
  return -(fVar1 - 1.0);
}
