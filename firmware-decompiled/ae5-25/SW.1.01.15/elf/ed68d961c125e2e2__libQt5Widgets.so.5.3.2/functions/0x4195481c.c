// 功能：功能未能确认；可见调用方 QGraphicsItem::collidesWithPath。
// 名称：FUN_4195481c
// 地址：0x4195481c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195481c(float *param_1)

{
  if (param_1[2] == 0.0) {
    *param_1 = *param_1 - 1e-05;
    param_1[1] = param_1[1] + 0.0;
    param_1[2] = param_1[2] + 2e-05;
    param_1[3] = param_1[3] + 0.0;
  }
  if (param_1[3] == 0.0) {
    *param_1 = *param_1 + 0.0;
    param_1[1] = param_1[1] - 1e-05;
    param_1[2] = param_1[2] + 0.0;
    param_1[3] = param_1[3] + 2e-05;
  }
  return;
}
