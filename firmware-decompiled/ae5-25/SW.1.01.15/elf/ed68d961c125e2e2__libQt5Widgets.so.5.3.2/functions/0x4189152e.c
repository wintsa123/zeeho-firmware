// 功能：功能未能确认；可见对 QWidget::keyboardGrabber、qt_widget_private 的调用。
// 名称：FUN_4189152e
// 地址：0x4189152e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189152e(QWidget *param_1)

{
  undefined1 uVar1;
  int iVar2;
  QWidget *pQVar3;

  iVar2 = QWidget::keyboardGrabber();
  if (iVar2 == 0) {
    uVar1 = qt_widget_private(param_1);
  }
  else {
    pQVar3 = (QWidget *)QWidget::keyboardGrabber();
    uVar1 = qt_widget_private(pQVar3);
  }
  QWidgetPrivate::stealKeyboardGrab((bool)uVar1);
  return;
}
