// 功能：析构 QGraphicsSceneHelpEvent 对象。
// 名称：~QGraphicsSceneHelpEvent
// 地址：0x41974a62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHelpEvent::~QGraphicsSceneHelpEvent() */

QGraphicsSceneHelpEvent * __thiscall
QGraphicsSceneHelpEvent::~QGraphicsSceneHelpEvent(QGraphicsSceneHelpEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneHelpEvent_41a2f630;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
