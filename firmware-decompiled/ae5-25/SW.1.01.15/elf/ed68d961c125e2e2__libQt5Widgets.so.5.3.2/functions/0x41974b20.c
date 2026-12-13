// 功能：析构 QGraphicsSceneMoveEvent 对象。
// 名称：~QGraphicsSceneMoveEvent
// 地址：0x41974b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMoveEvent::~QGraphicsSceneMoveEvent() */

QGraphicsSceneMoveEvent * __thiscall
QGraphicsSceneMoveEvent::~QGraphicsSceneMoveEvent(QGraphicsSceneMoveEvent *this)

{
  ~QGraphicsSceneMoveEvent(this);
  operator_delete(this);
  return this;
}
