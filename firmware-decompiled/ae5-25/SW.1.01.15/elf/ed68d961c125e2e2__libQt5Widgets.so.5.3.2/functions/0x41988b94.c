// 功能：析构 QGraphicsAnchorLayout 对象。
// 名称：~QGraphicsAnchorLayout
// 地址：0x41988b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::~QGraphicsAnchorLayout() */

QGraphicsAnchorLayout * __thiscall
QGraphicsAnchorLayout::~QGraphicsAnchorLayout(QGraphicsAnchorLayout *this)

{
  ~QGraphicsAnchorLayout(this);
  operator_delete(this);
  return this;
}
