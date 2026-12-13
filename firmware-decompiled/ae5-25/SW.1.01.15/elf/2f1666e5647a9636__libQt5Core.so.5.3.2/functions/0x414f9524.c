// 功能：功能未能确认；可见对 powf 的调用。
// 名称：FUN_414f9524
// 地址：0x414f9524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f9524(float param_1)

{
  if (param_1 != 1.0) {
    powf(2.0,param_1 * -10.0);
  }
  return;
}
