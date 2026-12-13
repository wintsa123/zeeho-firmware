// 功能：析构 ActiveView 对象。
// 名称：~ActiveView
// 地址：0x5290c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveView::~ActiveView() */

ActiveView * __thiscall ActiveView::~ActiveView(ActiveView *this)

{
  ~ActiveView(this);
  operator_delete(this);
  return this;
}
