// 功能：析构 ecAboutView 对象。
// 名称：~ecAboutView
// 地址：0x51e48
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecAboutView::~ecAboutView() */

ecAboutView * __thiscall ecAboutView::~ecAboutView(ecAboutView *this)

{
  ~ecAboutView(this);
  operator_delete(this);
  return this;
}
