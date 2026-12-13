// 功能：析构 ecUpdatingView 对象。
// 名称：~ecUpdatingView
// 地址：0x179158
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::~ecUpdatingView() */

ecUpdatingView * __thiscall ecUpdatingView::~ecUpdatingView(ecUpdatingView *this)

{
  ~ecUpdatingView(this);
  operator_delete(this,0x1c);
  return this;
}
