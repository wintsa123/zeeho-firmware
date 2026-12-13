// 功能：功能未能确认；可见对 powf 的调用。
// 名称：FUN_414f9570
// 地址：0x414f9570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414f9570(float param_1)

{
  if ((param_1 != 0.0) && (param_1 != 1.0)) {
    param_1 = powf(2.0,(param_1 - 1.0) * 10.0);
    param_1 = param_1 - 0.001;
  }
  return param_1;
}
