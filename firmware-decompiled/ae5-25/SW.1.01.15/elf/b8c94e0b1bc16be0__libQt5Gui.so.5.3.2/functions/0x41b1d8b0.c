// 功能：功能未能确认；可见调用方 QTextEngine::LayoutData::LayoutData。
// 名称：FUN_41b1d8b0
// 地址：0x41b1d8b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1d8b0(int *param_1,int param_2,int param_3)

{
  param_1[1] = param_2 + param_3 * 8;
  *param_1 = param_2;
  param_1[2] = param_2 + param_3 * 0xc;
  param_1[3] = param_2 + param_3 * 0x10;
  param_1[4] = param_2 + param_3 * 0x14;
  param_1[5] = param_3;
  return;
}
