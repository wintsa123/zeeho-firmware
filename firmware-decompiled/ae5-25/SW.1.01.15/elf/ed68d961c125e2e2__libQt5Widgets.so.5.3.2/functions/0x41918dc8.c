// 功能：功能未能确认；可见对 QDialogButtonBox::buttons 的调用。
// 名称：buttons
// 地址：0x41918dc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::buttons() const */

QMessageBox * __thiscall QMessageBox::buttons(QMessageBox *this)

{
  QDialogButtonBox::buttons();
  return this;
}
