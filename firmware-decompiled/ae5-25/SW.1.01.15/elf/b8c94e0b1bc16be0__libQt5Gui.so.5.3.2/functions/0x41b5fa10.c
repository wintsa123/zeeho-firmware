// 功能：功能未能确认；可见对 QColor::invalidate、QTransform::QTransform 的调用。
// 名称：FUN_41b5fa10
// 地址：0x41b5fa10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b5fa10(undefined4 *param_1)

{
  *param_1 = 0;
  QColor::invalidate((QColor *)(param_1 + 2));
  QTransform::QTransform((QTransform *)(param_1 + 6));
  return param_1;
}
