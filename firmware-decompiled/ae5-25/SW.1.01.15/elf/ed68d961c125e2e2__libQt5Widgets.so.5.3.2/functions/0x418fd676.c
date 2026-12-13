// 功能：将调用转交给 QWidgetTextControl::acceptRichText。
// 名称：acceptRichText
// 地址：0x418fd676
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::acceptRichText() const */

void __thiscall QTextEdit::acceptRichText(QTextEdit *this)

{
  QWidgetTextControl::acceptRichText(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  return;
}
