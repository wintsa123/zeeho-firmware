// 功能：QWidgetPrivate：设置 WindowIcon_sys。
// 名称：setWindowIcon_sys
// 地址：0x41892cee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowIcon_sys() */

void QWidgetPrivate::setWindowIcon_sys(void)

{
  int in_r0;
  QIcon *pQVar1;
  QIcon aQStack_14 [8];

  pQVar1 = (QIcon *)QWidget::windowHandle(*(QWidget **)(in_r0 + 4));
  if (pQVar1 != (QIcon *)0x0) {
    QWidget::windowIcon();
    QWindow::setIcon(pQVar1);
    QIcon::~QIcon(aQStack_14);
  }
  return;
}
