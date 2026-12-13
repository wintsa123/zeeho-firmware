// 功能：析构 QGraphicsGridLayout 对象。
// 名称：~QGraphicsGridLayout
// 地址：0x41953474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::~QGraphicsGridLayout() */

QGraphicsGridLayout * __thiscall
QGraphicsGridLayout::~QGraphicsGridLayout(QGraphicsGridLayout *this)

{
  ~QGraphicsGridLayout(this);
  operator_delete(this);
  return this;
}
