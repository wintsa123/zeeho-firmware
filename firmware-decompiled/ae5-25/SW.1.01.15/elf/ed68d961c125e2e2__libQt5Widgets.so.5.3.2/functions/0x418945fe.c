// 功能：功能未能确认；可见对 QApplicationPrivate::modalState、QWidget::keyboardGrabber 的调用。
// 名称：FUN_418945fe
// 地址：0x418945fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418945fe(int *param_1,QEvent *param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this;

  iVar1 = QApplicationPrivate::modalState();
  if ((iVar1 != 0) && (iVar1 = FUN_418915aa(param_1[5],*(undefined2 *)(param_2 + 8)), iVar1 == 0)) {
    return;
  }
  pQVar2 = (QObject *)QWidget::keyboardGrabber();
  if (pQVar2 != (QObject *)0x0) goto LAB_4189461e;
  iVar1 = QApplicationPrivate::inPopupMode();
  if (iVar1 != 0) {
    this = (QWidget *)QApplication::activePopupWidget();
    pQVar2 = (QObject *)QWidget::focusWidget(this);
    if (pQVar2 != (QObject *)0x0) goto LAB_4189461e;
    if (this != (QWidget *)0x0) {
      pQVar2 = (QObject *)this;
      goto LAB_4189461e;
    }
  }
  pQVar2 = (QObject *)(**(code **)(*param_1 + 0x40))(param_1);
LAB_4189461e:
  QCoreApplication::sendSpontaneousEvent(pQVar2,param_2);
  return;
}
