// 功能：析构 AbstractWheelWidget 对象。
// 名称：~AbstractWheelWidget
// 地址：0x86ae8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::~AbstractWheelWidget() */

AbstractWheelWidget * __thiscall
AbstractWheelWidget::~AbstractWheelWidget(AbstractWheelWidget *this)

{
  ~AbstractWheelWidget(this);
  operator_delete(this,0x24);
  return this;
}
