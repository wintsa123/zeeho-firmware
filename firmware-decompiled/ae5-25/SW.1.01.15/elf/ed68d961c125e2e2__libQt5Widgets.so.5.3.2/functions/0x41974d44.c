// 功能：构造 QGraphicsSceneWheelEvent 对象。
// 名称：QGraphicsSceneWheelEvent
// 地址：0x41974d44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::QGraphicsSceneWheelEvent(QEvent::Type) */

QGraphicsSceneWheelEvent * __thiscall
QGraphicsSceneWheelEvent::QGraphicsSceneWheelEvent
          (QGraphicsSceneWheelEvent *this,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x34);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_41a280a8;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 1;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsSceneWheelEvent_41a2f600;
  return this;
}
