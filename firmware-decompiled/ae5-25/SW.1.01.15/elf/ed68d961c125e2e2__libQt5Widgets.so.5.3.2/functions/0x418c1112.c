// 功能：将调用转交给 QLineEdit::hasAcceptableInput。
// 名称：hasAcceptableInput
// 地址：0x418c1112
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::hasAcceptableInput() const */

void __thiscall QAbstractSpinBox::hasAcceptableInput(QAbstractSpinBox *this)

{
  QLineEdit::hasAcceptableInput(*(QLineEdit **)(*(int *)(this + 4) + 0x100));
  return;
}
