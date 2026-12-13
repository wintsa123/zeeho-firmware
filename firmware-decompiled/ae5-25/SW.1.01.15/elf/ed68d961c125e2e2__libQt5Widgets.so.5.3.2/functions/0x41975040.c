// 功能：构造 QGraphicsSceneHelpEvent 对象。
// 名称：QGraphicsSceneHelpEvent
// 地址：0x41975040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHelpEvent::QGraphicsSceneHelpEvent(QEvent::Type) */

QGraphicsSceneHelpEvent * __thiscall
QGraphicsSceneHelpEvent::QGraphicsSceneHelpEvent(QGraphicsSceneHelpEvent *this,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *puVar1 = &DAT_41a280d8;
  puVar1[3] = 0;
  puVar1[4] = 0;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsSceneHelpEvent_41a2f630;
  return this;
}
