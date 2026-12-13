// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor、QFocusEvent::reason 的调用。
// 名称：focusOutEvent
// 地址：0x418dfdd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::focusOutEvent(QFocusEvent*) */

void QLabel::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;
  QTextCursor aQStack_1c [8];

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x164) != 0) {
    FUN_418df064(iVar2);
    QWidgetTextControl::textCursor();
    iVar1 = QFocusEvent::reason();
    if ((1 < iVar1 - 3U) && (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)) {
      QTextCursor::clearSelection();
      QWidgetTextControl::setTextCursor(*(QWidgetTextControl **)(iVar2 + 0x164),aQStack_1c);
    }
    QTextCursor::~QTextCursor(aQStack_1c);
  }
  QWidget::focusOutEvent(param_1);
  return;
}
