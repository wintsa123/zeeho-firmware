// 功能：析构 QGraphicsSceneMouseEvent 对象。
// 名称：~QGraphicsSceneMouseEvent
// 地址：0x419749b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent() */

QGraphicsSceneMouseEvent * __thiscall
QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent(QGraphicsSceneMouseEvent *this)

{
  ~QGraphicsSceneMouseEvent(this);
  operator_delete(this);
  return this;
}
