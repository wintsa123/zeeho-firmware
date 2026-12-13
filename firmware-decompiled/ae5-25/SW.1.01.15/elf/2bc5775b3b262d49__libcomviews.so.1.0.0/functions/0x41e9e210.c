// 功能：析构 GridWidget 对象。
// 名称：~GridWidget
// 地址：0x41e9e210
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::~GridWidget() */

GridWidget * __thiscall GridWidget::~GridWidget(GridWidget *this)

{
  ~GridWidget(this);
  operator_delete(this,0x34);
  return this;
}
