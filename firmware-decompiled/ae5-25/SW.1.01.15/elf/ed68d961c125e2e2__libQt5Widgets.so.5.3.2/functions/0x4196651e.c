// 功能：功能未能确认；可见对 qt_widget_private、QWidgetPrivate::paintOnScreen 的调用。
// 名称：FUN_4196651e
// 地址：0x4196651e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196651e(undefined4 *param_1)

{
  QWidgetPrivate *this;
  int iVar1;
  QObject *pQVar2;

  this = (QWidgetPrivate *)qt_widget_private((QWidget *)*param_1);
  iVar1 = QWidgetPrivate::paintOnScreen(this);
  if (iVar1 == 0) {
    pQVar2 = (QObject *)QWidget::window((QWidget *)*param_1);
  }
  else {
    pQVar2 = (QObject *)*param_1;
  }
  QCoreApplication::sendPostedEvents(pQVar2,0x4d);
  return;
}
