// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent、QGraphicsSceneHoverEvent::pos、QGraphicsSceneMouseEvent::setPos、QGraphicsSceneHoverEvent::screenPos、QGraphicsSceneMouseEvent::setScreenPos。
// 名称：FUN_41965708
// 地址：0x41965708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41965708(undefined4 param_1,QGraphicsSceneHoverEvent *param_2)

{
  undefined4 uVar1;
  undefined8 local_30;
  QGraphicsSceneMouseEvent aQStack_28 [10];
  byte local_1e;

  QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent(aQStack_28,0x9b);
  local_30 = QGraphicsSceneHoverEvent::pos(param_2);
  QGraphicsSceneMouseEvent::setPos(aQStack_28,(QPointF *)&local_30);
  QGraphicsSceneHoverEvent::screenPos();
  QGraphicsSceneMouseEvent::setScreenPos(aQStack_28,(QPoint *)&local_30);
  QGraphicsSceneMouseEvent::setButton(aQStack_28,0);
  QGraphicsSceneMouseEvent::setButtons(aQStack_28,0);
  uVar1 = QGraphicsSceneHoverEvent::modifiers(param_2);
  QGraphicsSceneMouseEvent::setModifiers(aQStack_28,uVar1);
  FUN_419653b8(param_1,aQStack_28);
  param_2[10] = (QGraphicsSceneHoverEvent)((byte)param_2[10] & 0xfb | local_1e & 4);
  QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent(aQStack_28);
  return;
}
