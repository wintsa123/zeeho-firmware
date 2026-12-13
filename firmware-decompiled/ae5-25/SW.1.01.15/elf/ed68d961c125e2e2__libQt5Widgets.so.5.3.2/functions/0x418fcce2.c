// 功能：将调用转交给 QWidgetTextControl::document。
// 名称：document
// 地址：0x418fcce2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::document() const */

void __thiscall QTextEdit::document(QTextEdit *this)

{
  QWidgetTextControl::document(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  return;
}
