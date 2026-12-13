// 功能：功能未能确认；可见对 QApplication::activeModalWidget、QApplication::activePopupWidget 的调用。
// 名称：tryModalHelper
// 地址：0x41870260
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::tryModalHelper(QWidget*, QWidget**) */

byte QApplicationPrivate::tryModalHelper(QWidget *param_1,QWidget **param_2)

{
  byte bVar1;
  QWidget *pQVar2;
  int iVar3;

  pQVar2 = (QWidget *)QApplication::activeModalWidget();
  if (param_2 != (QWidget **)0x0) {
    *param_2 = pQVar2;
  }
  iVar3 = QApplication::activePopupWidget();
  if (iVar3 == 0) {
    pQVar2 = (QWidget *)QWidget::window(param_1);
    bVar1 = isBlockedByModal(pQVar2);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}
