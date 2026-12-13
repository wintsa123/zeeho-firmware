// 功能：析构 QGraphicsView 对象。
// 名称：~QGraphicsView
// 地址：0x4197902e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::~QGraphicsView() */

QGraphicsView * __thiscall QGraphicsView::~QGraphicsView(QGraphicsView *this)

{
  ~QGraphicsView(this);
  operator_delete(this);
  return this;
}
