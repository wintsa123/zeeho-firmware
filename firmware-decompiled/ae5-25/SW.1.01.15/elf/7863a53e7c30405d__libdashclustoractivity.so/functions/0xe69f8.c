// 功能：析构 ActiveView 对象。
// 名称：~ActiveView
// 地址：0xe69f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveView::~ActiveView() */

ActiveView * __thiscall ActiveView::~ActiveView(ActiveView *this)

{
  ~ActiveView(this);
  operator_delete(this,0x18);
  return this;
}
