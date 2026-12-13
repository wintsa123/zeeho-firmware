// 功能：功能未能确认；可见对 QLayout::parentWidget、QObject::disconnect 的调用。
// 名称：FUN_418e4d40
// 地址：0x418e4d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4d40(QLayout *param_1,QObject *param_2)

{
  QObject *pQVar1;

  if (param_2 == (QObject *)0x0) {
    return;
  }
  pQVar1 = (QObject *)QLayout::parentWidget(param_1);
  QObject::disconnect(pQVar1,"2iconSizeChanged(QSize)",param_2,"1_q_updateIconSize(QSize)");
  pQVar1 = (QObject *)QLayout::parentWidget(param_1);
  QObject::disconnect(pQVar1,"2toolButtonStyleChanged(Qt::ToolButtonStyle)",param_2,
                      "1_q_updateToolButtonStyle(Qt::ToolButtonStyle)");
  QLayout::removeWidget(param_1,(QWidget *)param_2);
  return;
}
