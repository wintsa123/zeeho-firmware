// 功能：功能未能确认；可见调用方 QGraphicsScale::setOrigin。
// 名称：FUN_41976e4a
// 地址：0x41976e4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41976e4a(float *param_1,float *param_2)

{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return param_1[2] == param_2[2];
  }
  return false;
}
