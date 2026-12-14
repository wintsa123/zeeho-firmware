// 功能：实现 leaveEvent：处理相关业务逻辑；调用 QToolButton::leaveEvent、QWidget::update，根据条件分支处理，返回处理结果。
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
