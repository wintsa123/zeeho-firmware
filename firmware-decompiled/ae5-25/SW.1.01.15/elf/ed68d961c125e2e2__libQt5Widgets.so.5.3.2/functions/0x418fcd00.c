// 功能：QTextEdit：设置 PlaceholderText。
// 名称：setPlaceholderText
// 地址：0x418fcd00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setPlaceholderText(QString const&) */

void __thiscall QTextEdit::setPlaceholderText(QTextEdit *this,QString *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = ::operator==((QString *)(iVar2 + 0x1bc),param_1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar2 + 0x1bc),param_1);
    QWidgetTextControl::document(*(QWidgetTextControl **)(iVar2 + 0x18c));
    iVar1 = QTextDocument::isEmpty();
    if (iVar1 != 0) {
      QWidget::update(*(QWidget **)(iVar2 + 0x150));
      return;
    }
  }
  return;
}
