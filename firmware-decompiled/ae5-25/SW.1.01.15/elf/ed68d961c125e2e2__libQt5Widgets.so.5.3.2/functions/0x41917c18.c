// 功能：构造 QDialog 对象。
// 名称：QDialog
// 地址：0x41917c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::QDialog(QDialogPrivate&, QWidget*, QFlags<Qt::WindowType>) */

QDialog * __thiscall QDialog::QDialog(QDialog *this)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a2c500;
  *(undefined ***)(this + 8) = &PTR__QDialog_41a2c5e4;
  return this;
}
