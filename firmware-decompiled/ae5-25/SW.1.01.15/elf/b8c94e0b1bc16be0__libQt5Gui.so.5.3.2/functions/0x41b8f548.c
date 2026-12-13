// 功能：功能未能确认；可见调用方 QPainterPath::slopeAtPercent。
// 名称：FUN_41b8f548
// 地址：0x41b8f548
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b8f548(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  return ((param_4 - (param_3 + param_3)) + param_2) * param_1 * 6.0 +
         (((param_5 - param_4 * 3.0) + param_3 * 3.0) - param_2) * param_1 * 3.0 * param_1 +
         (param_3 - param_2) * 3.0;
}
