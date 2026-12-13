// 功能：QPlainTextEdit：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x41914982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void QPlainTextEdit::setTextInteractionFlags(int param_1)

{
  QWidgetTextControl::setTextInteractionFlags
            (*(QWidgetTextControl **)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
