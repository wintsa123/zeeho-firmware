// 功能：功能未能确认；可见调用方 QWidget::resize。
// 名称：FUN_4188a966
// 地址：0x4188a966
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188a966(int *param_1,int *param_2)

{
  param_1[2] = *param_1 + *param_2 + -1;
  param_1[3] = param_1[1] + param_2[1] + -1;
  return;
}
