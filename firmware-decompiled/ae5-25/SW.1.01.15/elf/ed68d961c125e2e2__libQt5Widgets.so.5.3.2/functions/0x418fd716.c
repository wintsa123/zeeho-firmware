// 功能：将调用转交给 QWidgetTextControl::textInteractionFlags。
// 名称：textInteractionFlags
// 地址：0x418fd716
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::textInteractionFlags() const */

void __thiscall QTextEdit::textInteractionFlags(QTextEdit *this)

{
  QWidgetTextControl::textInteractionFlags(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  return;
}
