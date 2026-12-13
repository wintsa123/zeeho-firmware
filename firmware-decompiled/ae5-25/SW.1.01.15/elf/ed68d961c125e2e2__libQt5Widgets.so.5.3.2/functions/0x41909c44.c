// 功能：功能未能确认；可见对 QMatrix::QMatrix、QMatrix::translate 的调用。
// 名称：processEvent
// 地址：0x41909c44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::processEvent(QEvent*, QPointF const&, QWidget*) */

void __thiscall
QWidgetTextControl::processEvent
          (QWidgetTextControl *this,QEvent *param_1,QPointF *param_2,QWidget *param_3)

{
  QMatrix aQStack_30 [24];

  QMatrix::QMatrix(aQStack_30);
  QMatrix::translate(*(float *)param_2,*(float *)(param_2 + 4));
  (**(code **)(*(int *)this + 0x40))(this,param_1,aQStack_30,param_3);
  return;
}
