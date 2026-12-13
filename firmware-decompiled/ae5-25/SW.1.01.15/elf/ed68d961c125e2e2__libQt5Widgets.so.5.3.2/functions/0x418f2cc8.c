// 功能：QSlider：设置 TickInterval。
// 名称：setTickInterval
// 地址：0x418f2cc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::setTickInterval(int) */

void __thiscall QSlider::setTickInterval(QSlider *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x138) = param_1 & ~(param_1 >> 0x1f);
  QWidget::update((QWidget *)this);
  return;
}
