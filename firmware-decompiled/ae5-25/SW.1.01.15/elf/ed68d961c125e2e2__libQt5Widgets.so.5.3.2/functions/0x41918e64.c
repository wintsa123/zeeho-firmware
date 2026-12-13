// 功能：QMessageBox：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x41918e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setWindowTitle(QString const&) */

void QMessageBox::setWindowTitle(QString *param_1)

{
  QWidget::setWindowTitle(param_1);
  return;
}
