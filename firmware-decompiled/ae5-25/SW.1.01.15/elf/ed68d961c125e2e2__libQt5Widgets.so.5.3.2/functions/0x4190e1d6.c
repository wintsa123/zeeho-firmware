// 功能：功能未能确认；可见调用方 QWidgetTextControl::anchorPosition。
// 名称：FUN_4190e1d6
// 地址：0x4190e1d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4190e1d6(int param_1)

{
  if (*(float *)(param_1 + 8) <= 0.0) {
    return false;
  }
  return 0.0 < *(float *)(param_1 + 0xc);
}
