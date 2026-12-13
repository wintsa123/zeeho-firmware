// 功能：功能未能确认；可见对 QTextFormat::stringProperty 的调用。
// 名称：FUN_4190e220
// 地址：0x4190e220
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4190e220(int param_1)

{
  QTextFormat::stringProperty(param_1);
  return param_1;
}
