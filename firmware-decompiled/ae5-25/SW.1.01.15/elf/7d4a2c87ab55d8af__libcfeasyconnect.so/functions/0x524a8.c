// 功能：析构 ecUpdatingView 对象。
// 名称：~ecUpdatingView
// 地址：0x524a8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::~ecUpdatingView() */

ecUpdatingView * __thiscall ecUpdatingView::~ecUpdatingView(ecUpdatingView *this)

{
  ~ecUpdatingView(this);
  operator_delete(this);
  return this;
}
