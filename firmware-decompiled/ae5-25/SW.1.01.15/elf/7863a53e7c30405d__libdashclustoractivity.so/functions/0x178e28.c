// 功能：析构 ecUnactivatedView 对象。
// 名称：~ecUnactivatedView
// 地址：0x178e28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUnactivatedView::~ecUnactivatedView() */

ecUnactivatedView * __thiscall ecUnactivatedView::~ecUnactivatedView(ecUnactivatedView *this)

{
  ~ecUnactivatedView(this);
  operator_delete(this,0x1c);
  return this;
}
