// 功能：功能未能确认；可见调用方 QPainter::drawLines。
// 名称：FUN_41b8ed44
// 地址：0x41b8ed44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8ed44(float param_1,float param_2,float *param_3)

{
  *param_3 = *param_3 + param_1;
  param_3[1] = param_3[1] + param_2;
  param_3[2] = param_3[2] + param_1;
  param_3[3] = param_3[3] + param_2;
  return;
}
