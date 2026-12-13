// 功能：析构 FirstBaseWidget 对象。
// 名称：~FirstBaseWidget
// 地址：0x123dfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::~FirstBaseWidget() */

FirstBaseWidget * __thiscall FirstBaseWidget::~FirstBaseWidget(FirstBaseWidget *this)

{
  ~FirstBaseWidget(this);
  operator_delete(this,0xac);
  return this;
}
