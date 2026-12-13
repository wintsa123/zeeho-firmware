// 功能：QLineEdit：设置 Alignment。
// 名称：setAlignment
// 地址：0x418e1dc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QLineEdit::setAlignment(QLineEdit *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x11c) = param_2;
  QWidget::update((QWidget *)this);
  return;
}
