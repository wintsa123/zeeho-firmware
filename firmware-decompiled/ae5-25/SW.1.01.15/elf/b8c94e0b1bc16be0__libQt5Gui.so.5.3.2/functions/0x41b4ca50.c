// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_41b4ca50
// 地址：0x41b4ca50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4ca50(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QVariant::QVariant((QVariant *)(param_1 + 2),(QVariant *)(param_2 + 2));
  return param_1;
}
