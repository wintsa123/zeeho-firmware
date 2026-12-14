// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QLabel::focusOutEvent、FUN_418df064、QWidgetTextControl::textCursor、QFocusEvent::reason、QTextCursor::hasSelection，根据条件分支处理，读写参数对象字段，返回处理结果。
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
