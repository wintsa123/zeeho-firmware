// 功能：功能未能确认；可见对 QColor::operator_cast_to_QVariant 的调用。
// 名称：FUN_41bba580
// 地址：0x41bba580
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QColor * FUN_41bba580(QColor *param_1)

{
  undefined1 auStack_20 [20];

  FUN_41bba48a(auStack_20);
  QColor::operator_cast_to_QVariant(param_1);
  return param_1;
}
