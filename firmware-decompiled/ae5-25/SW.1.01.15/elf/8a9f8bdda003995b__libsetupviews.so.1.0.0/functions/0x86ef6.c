// 功能：功能未能确认；可见对 QList 的调用。
// 名称：items
// 地址：0x86ef6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::items() const */

StringWheelWidget * __thiscall StringWheelWidget::items(StringWheelWidget *this)

{
  QList<QString>::QList((QList *)this);
  return this;
}
