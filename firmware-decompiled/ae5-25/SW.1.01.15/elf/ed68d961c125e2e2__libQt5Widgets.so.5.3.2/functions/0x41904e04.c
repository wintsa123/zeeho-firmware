// 功能：功能未能确认；可见对 QWidget::update 的调用。
// 名称：leaveEvent
// 地址：0x41904e04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::leaveEvent(QEvent*) */

undefined8 __thiscall QToolButton::leaveEvent(QToolButton *this,QEvent *param_1)

{
  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0x164) << 0x1c) < 0) {
    QWidget::update((QWidget *)this);
  }
  return CONCAT44(param_1,this);
}
