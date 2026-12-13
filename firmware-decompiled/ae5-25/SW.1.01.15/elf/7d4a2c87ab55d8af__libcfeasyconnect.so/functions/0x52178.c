// 功能：析构 ecUnactivatedView 对象。
// 名称：~ecUnactivatedView
// 地址：0x52178
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUnactivatedView::~ecUnactivatedView() */

ecUnactivatedView * __thiscall ecUnactivatedView::~ecUnactivatedView(ecUnactivatedView *this)

{
  ~ecUnactivatedView(this);
  operator_delete(this);
  return this;
}
