// 功能：功能未能确认；可见对 QApplication::focusWidget、QWidget::clearFocus 的调用。
// 名称：focusWindowChanged
// 地址：0x41895a3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::focusWindowChanged(QWindow*) */

void __thiscall QWindowContainer::focusWindowChanged(QWindowContainer *this,QWindow *param_1)

{
  QWindow *pQVar1;
  int iVar2;

  *(QWindow **)(*(int *)(this + 4) + 0x108) = param_1;
  pQVar1 = (QWindow *)FUN_4186e0fe();
  if ((param_1 == pQVar1) && (iVar2 = QApplication::focusWidget(), iVar2 != 0)) {
    QWidget::clearFocus();
    return;
  }
  return;
}
