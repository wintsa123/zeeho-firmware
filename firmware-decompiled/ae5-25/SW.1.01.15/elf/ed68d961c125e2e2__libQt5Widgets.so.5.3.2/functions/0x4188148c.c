// 功能：功能未能确认；可见对 focusPolicy、update 的调用。
// 名称：focusOutEvent
// 地址：0x4188148c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusOutEvent(QFocusEvent*) */

void QWidget::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = focusPolicy((QWidget *)param_1);
  if ((iVar1 != 0) || (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f)) {
    update((QWidget *)param_1);
  }
  iVar1 = QApplication::autoSipEnabled();
  if ((iVar1 == 0) || (iVar1 = FUN_418739be(param_1,0xe), iVar1 == 0)) {
    return;
  }
  QGuiApplication::inputMethod();
  QInputMethod::hide();
  return;
}
