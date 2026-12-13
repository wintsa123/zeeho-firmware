// 功能：QLineEdit：设置 Frame。
// 名称：setFrame
// 地址：0x418e1cd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setFrame(bool) */

void __thiscall QLineEdit::setFrame(QLineEdit *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x110) = *(byte *)(*(int *)(this + 4) + 0x110) & 0xfe | param_1;
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
