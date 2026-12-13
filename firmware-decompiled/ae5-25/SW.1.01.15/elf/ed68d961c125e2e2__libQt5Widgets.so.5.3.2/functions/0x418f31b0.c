// 功能：功能未能确认；可见对 QAbstractSpinBox::isGroupSeparatorShown、QWidget::locale 的调用。
// 名称：fixup
// 地址：0x418f31b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::fixup(QString&) const */

void QSpinBox::fixup(QString *param_1)

{
  int iVar1;
  QLocale aQStack_14 [8];

  iVar1 = QAbstractSpinBox::isGroupSeparatorShown((QAbstractSpinBox *)param_1);
  if (iVar1 == 0) {
    QWidget::locale();
    QLocale::groupSeparator();
    QString::remove();
    QLocale::~QLocale(aQStack_14);
  }
  return;
}
