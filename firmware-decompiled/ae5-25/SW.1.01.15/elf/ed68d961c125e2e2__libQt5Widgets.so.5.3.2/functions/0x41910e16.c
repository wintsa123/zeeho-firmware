// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// 名称：FUN_41910e16
// 地址：0x41910e16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41910e16(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 2),(QTextFormat *)(param_2 + 2));
  return param_1;
}
