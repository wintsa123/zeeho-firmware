// 功能：构造 QGraphicsSceneMouseEvent 对象。
// 名称：QGraphicsSceneMouseEvent
// 地址：0x41974ba0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent(QEvent::Type) */

QGraphicsSceneMouseEvent * __thiscall
QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent
          (QGraphicsSceneMouseEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x54);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &DAT_41a28098;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x11] = &QMapDataBase::shared_null;
  puVar1[0x12] = 0;
  puVar1[0xf] = &QMapDataBase::shared_null;
  puVar1[0x10] = &QMapDataBase::shared_null;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,param_2,0,param_4);
  *(undefined ***)this = &PTR__QGraphicsSceneMouseEvent_41a2f5f0;
  return this;
}
