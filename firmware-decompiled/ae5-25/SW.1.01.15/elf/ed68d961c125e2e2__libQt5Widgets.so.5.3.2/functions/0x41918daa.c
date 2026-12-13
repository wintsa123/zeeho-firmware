// 功能：将调用转交给 QLabel::textFormat。
// 名称：textFormat
// 地址：0x41918daa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::textFormat() const */

void __thiscall QMessageBox::textFormat(QMessageBox *this)

{
  QLabel::textFormat(*(QLabel **)(*(int *)(this + 4) + 0x154));
  return;
}
