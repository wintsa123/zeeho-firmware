// 功能：功能未能确认；可见对 QWidget::locale、QLocale::groupSeparator 的调用。
// 名称：fixup
// 地址：0x418f3378
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::fixup(QString&) const */

void QDoubleSpinBox::fixup(QString *param_1)

{
  QLocale aQStack_14 [8];

  QWidget::locale();
  QLocale::groupSeparator();
  QString::remove();
  QLocale::~QLocale(aQStack_14);
  return;
}
