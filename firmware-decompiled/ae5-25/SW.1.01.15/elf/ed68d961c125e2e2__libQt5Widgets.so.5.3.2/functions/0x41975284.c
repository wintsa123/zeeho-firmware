// 功能：构造 QGraphicsSceneMoveEvent 对象。
// 名称：QGraphicsSceneMoveEvent
// 地址：0x41975284
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMoveEvent::QGraphicsSceneMoveEvent() */

QGraphicsSceneMoveEvent * __thiscall
QGraphicsSceneMoveEvent::QGraphicsSceneMoveEvent(QGraphicsSceneMoveEvent *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_41a28108;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,0xb6);
  *(undefined ***)this = &PTR__QGraphicsSceneMoveEvent_41a2f660;
  return this;
}
