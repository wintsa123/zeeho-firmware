// 功能：功能未能确认；可见对 QApplicationPrivate::inPopupMode、QApplication::activePopupWidget 的调用。
// 名称：FUN_418948f4
// 地址：0x418948f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418948f4(int param_1,QEvent *param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this;
  int iStack_18;
  QEvent *pQStack_14;

  iStack_18 = param_1;
  pQStack_14 = param_2;
  iVar1 = QApplicationPrivate::inPopupMode();
  if (iVar1 != 0) {
    this = (QWidget *)QApplication::activePopupWidget();
    pQVar2 = (QObject *)QWidget::focusWidget(this);
    if (pQVar2 != (QObject *)0x0) goto LAB_4189492a;
    if (this != (QWidget *)0x0) {
      pQVar2 = (QObject *)this;
      goto LAB_4189492a;
    }
  }
  FUN_4187399e((QPoint *)&iStack_18,param_2 + 0x28);
  pQVar2 = (QObject *)QApplication::widgetAt((QPoint *)&iStack_18);
  if (pQVar2 == (QObject *)0x0) {
    pQVar2 = *(QObject **)(param_1 + 0x14);
  }
LAB_4189492a:
  QCoreApplication::sendSpontaneousEvent(pQVar2,param_2);
  return;
}
