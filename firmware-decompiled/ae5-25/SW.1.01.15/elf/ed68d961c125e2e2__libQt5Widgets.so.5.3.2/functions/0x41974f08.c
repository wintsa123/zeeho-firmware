// 功能：构造 QGraphicsSceneHoverEvent 对象。
// 名称：QGraphicsSceneHoverEvent
// 地址：0x41974f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent(QEvent::Type) */

QGraphicsSceneHoverEvent * __thiscall
QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent
          (QGraphicsSceneHoverEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x40);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  *puVar1 = &DAT_41a280c8;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,param_2,0,param_4);
  *(undefined ***)this = &PTR__QGraphicsSceneHoverEvent_41a2f620;
  return this;
}
