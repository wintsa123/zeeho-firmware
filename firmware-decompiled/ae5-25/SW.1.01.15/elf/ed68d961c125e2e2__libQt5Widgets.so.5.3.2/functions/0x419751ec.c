// 功能：构造 QGraphicsSceneResizeEvent 对象。
// 名称：QGraphicsSceneResizeEvent
// 地址：0x419751ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::QGraphicsSceneResizeEvent() */

QGraphicsSceneResizeEvent * __thiscall
QGraphicsSceneResizeEvent::QGraphicsSceneResizeEvent(QGraphicsSceneResizeEvent *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_41a280f8;
  puVar1[3] = 0xbf800000;
  puVar1[4] = 0xbf800000;
  puVar1[5] = 0xbf800000;
  puVar1[6] = 0xbf800000;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,0xb5);
  *(undefined ***)this = &PTR__QGraphicsSceneResizeEvent_41a2f650;
  return this;
}
