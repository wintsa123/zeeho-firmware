// 功能：实现 buttons：处理相关业务逻辑；调用 QMessageBox::buttons、QDialogButtonBox::buttons，返回处理结果。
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
