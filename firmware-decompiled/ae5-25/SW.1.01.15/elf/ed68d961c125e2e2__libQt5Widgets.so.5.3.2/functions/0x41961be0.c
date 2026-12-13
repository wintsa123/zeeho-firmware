// 功能：析构 QGraphicsItemAnimation 对象。
// 名称：~QGraphicsItemAnimation
// 地址：0x41961be0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::~QGraphicsItemAnimation() */

QGraphicsItemAnimation * __thiscall
QGraphicsItemAnimation::~QGraphicsItemAnimation(QGraphicsItemAnimation *this)

{
  ~QGraphicsItemAnimation(this);
  operator_delete(this);
  return this;
}
