// 功能：析构 QGraphicsSceneContextMenuEvent 对象。
// 名称：~QGraphicsSceneContextMenuEvent
// 地址：0x419749fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::~QGraphicsSceneContextMenuEvent() */

QGraphicsSceneContextMenuEvent * __thiscall
QGraphicsSceneContextMenuEvent::~QGraphicsSceneContextMenuEvent
          (QGraphicsSceneContextMenuEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneContextMenuEvent_41a2f610;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
