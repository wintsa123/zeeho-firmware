// 功能：功能未能确认；可见对 QFocusEvent::reason、QWidget::focusInEvent 的调用。
// 名称：focusInEvent
// 地址：0x418fe2fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::focusInEvent(QFocusEvent*) */

void __thiscall QTextEdit::focusInEvent(QTextEdit *this,QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QFocusEvent::reason();
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 0x1b0) = *(byte *)(iVar2 + 0x1b0) | 0x10;
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  FUN_418fe74e(iVar2,param_1);
  return;
}
