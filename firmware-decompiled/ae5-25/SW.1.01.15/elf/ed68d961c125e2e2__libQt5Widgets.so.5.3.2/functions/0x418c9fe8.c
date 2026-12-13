// 功能：功能未能确认；可见对 QLineEdit::validator 的调用。
// 名称：validator
// 地址：0x418c9fe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::validator() const */

void __thiscall QComboBox::validator(QComboBox *this)

{
  if (*(QLineEdit **)(*(int *)(this + 4) + 0x104) == (QLineEdit *)0x0) {
    return;
  }
  QLineEdit::validator(*(QLineEdit **)(*(int *)(this + 4) + 0x104));
  return;
}
