// 功能：读取 QMessageBox 的文本。
// 名称：text
// 地址：0x41918d62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::text() const */

QMessageBox * __thiscall QMessageBox::text(QMessageBox *this)

{
  QLabel::text();
  return this;
}
