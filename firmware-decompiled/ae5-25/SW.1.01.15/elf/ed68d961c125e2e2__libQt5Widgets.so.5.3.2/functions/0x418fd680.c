// 功能：QTextEdit：设置 AcceptRichText。
// 名称：setAcceptRichText
// 地址：0x418fd680
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setAcceptRichText(bool) */

void __thiscall QTextEdit::setAcceptRichText(QTextEdit *this,bool param_1)

{
  QWidgetTextControl::setAcceptRichText
            (*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c),param_1);
  return;
}
