// 功能：功能未能确认；可见对 QAccessibleWidget::state、QAccessibleWidget::widget 的调用。
// 名称：FUN_0001ba78
// 地址：0x1ba78
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

byte * FUN_0001ba78(byte *param_1)

{
  char cVar1;
  char cVar2;

  QAccessibleWidget::state();
  QAccessibleWidget::widget();
  cVar1 = QGroupBox::isCheckable();
  QAccessibleWidget::widget();
  cVar2 = QGroupBox::isChecked();
  *param_1 = (cVar1 << 5 | cVar2 << 6) & 0x60U | *param_1 & 0x9f;
  return param_1;
}
