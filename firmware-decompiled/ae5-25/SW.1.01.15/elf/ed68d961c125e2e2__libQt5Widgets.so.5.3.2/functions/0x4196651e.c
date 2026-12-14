// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_widget_private、QWidgetPrivate::paintOnScreen、QWidget::window、QCoreApplication::sendPostedEvents，根据条件分支处理。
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
