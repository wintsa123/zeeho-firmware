// 功能：QWidgetTextControl：设置 Focus。
// 名称：setFocus
// 地址：0x4190de70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setFocus(bool, Qt::FocusReason) */

void QWidgetTextControl::setFocus(QWidgetTextControl *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24;
  QEvent aQStack_20 [20];

  if (param_2 == 0) {
    uVar1 = 9;
  }
  else {
    uVar1 = 8;
  }
  QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_20,uVar1);
  local_28 = 0;
  local_24 = 0;
  processEvent(param_1,aQStack_20,(QPointF *)&local_28,(QWidget *)0x0);
  QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_20);
  return;
}
