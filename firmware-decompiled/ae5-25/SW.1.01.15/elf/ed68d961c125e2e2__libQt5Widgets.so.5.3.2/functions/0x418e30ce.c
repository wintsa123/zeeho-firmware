// 功能：功能未能确认；可见对 QFocusEvent::reason、deselect 的调用。
// 名称：focusOutEvent
// 地址：0x418e30ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::focusOutEvent(QFocusEvent*) */

void QLineEdit::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if ((*(int *)(*(int *)(iVar2 + 0x100) + 0x8c) != 0) ||
     (*(char *)(*(int *)(iVar2 + 0x100) + 0x88) != '\0')) {
    FUN_418e09d8(iVar2,0);
  }
  iVar1 = QFocusEvent::reason();
  if (1 < iVar1 - 3U) {
    deselect((QLineEdit *)param_1);
  }
  FUN_418e0e08(iVar2,0);
  QWidgetLineControl::setCursorBlinkPeriod(*(QWidgetLineControl **)(iVar2 + 0x100),0);
  if ((((iVar1 != 4) || (iVar2 = QApplication::activePopupWidget(), iVar2 == 0)) ||
      (iVar2 = QApplication::activePopupWidget(),
      *(QFocusEvent **)(*(int *)(iVar2 + 4) + 8) != param_1)) &&
     ((iVar2 = hasAcceptableInput((QLineEdit *)param_1), iVar2 != 0 ||
      (iVar2 = QWidgetLineControl::fixup(), iVar2 != 0)))) {
    editingFinished((QLineEdit *)param_1);
  }
  QWidget::focusOutEvent(param_1);
  return;
}
