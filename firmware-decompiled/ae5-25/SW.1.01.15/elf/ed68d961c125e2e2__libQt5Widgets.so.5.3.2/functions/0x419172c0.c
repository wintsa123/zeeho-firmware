// 功能：功能未能确认；可见对 QFocusEvent::reason、QWidget::focusInEvent 的调用。
// 名称：focusInEvent
// 地址：0x419172c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::focusInEvent(QFocusEvent*) */

void __thiscall QPlainTextEdit::focusInEvent(QPlainTextEdit *this,QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QFocusEvent::reason();
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 0x1a8) = *(byte *)(iVar2 + 0x1a8) | 0x10;
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  FUN_41917798(iVar2,param_1);
  return;
}
