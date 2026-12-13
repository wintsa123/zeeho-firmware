// 功能：析构 ActiveView 对象。
// 名称：~ActiveView
// 地址：0xe69c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveView::~ActiveView() */

ActiveView * __thiscall ActiveView::~ActiveView(ActiveView *this)

{
  *(undefined ***)this = &PTR_metaObject_02126da0;
  *(undefined **)(this + 8) = &DAT_02126e8c;
  QGraphicsView::~QGraphicsView((QGraphicsView *)this);
  return this;
}
