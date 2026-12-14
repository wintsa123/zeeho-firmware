// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneEvent::widget、QGraphicsSceneEvent::setWidget、QGraphicsSceneMouseEvent::pos、QGraphicsSceneHoverEvent::setPos、QGraphicsSceneMouseEvent::scenePos。
// 名称：FUN_419662e0
// 地址：0x419662e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419662e0(QGraphicsSceneEvent *param_1,QGraphicsSceneEvent *param_2)

{
  QWidget *pQVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_18;

  local_18._0_4_ = param_1;
  local_18._4_4_ = param_2;
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget(param_2);
  QGraphicsSceneEvent::setWidget(param_1,pQVar1);
  local_18 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_2);
  QGraphicsSceneHoverEvent::setPos((QGraphicsSceneHoverEvent *)param_1,(QPointF *)&local_18);
  uVar3 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)param_2);
  local_18 = uVar3;
  QGraphicsSceneHoverEvent::setScenePos((QGraphicsSceneHoverEvent *)param_1,(QPointF *)&local_18);
  QGraphicsSceneMouseEvent::screenPos();
  QGraphicsSceneHoverEvent::setScreenPos((QGraphicsSceneHoverEvent *)param_1,(QPoint *)&local_18);
  uVar3 = QGraphicsSceneMouseEvent::lastPos((QGraphicsSceneMouseEvent *)param_2);
  local_18 = uVar3;
  QGraphicsSceneHoverEvent::setLastPos((QGraphicsSceneHoverEvent *)param_1,(QPointF *)&local_18);
  uVar3 = QGraphicsSceneMouseEvent::lastScenePos((QGraphicsSceneMouseEvent *)param_2);
  local_18 = uVar3;
  QGraphicsSceneHoverEvent::setLastScenePos
            ((QGraphicsSceneHoverEvent *)param_1,(QPointF *)&local_18);
  QGraphicsSceneMouseEvent::lastScreenPos();
  QGraphicsSceneHoverEvent::setLastScreenPos
            ((QGraphicsSceneHoverEvent *)param_1,(QPoint *)&local_18);
  uVar2 = QGraphicsSceneMouseEvent::modifiers((QGraphicsSceneMouseEvent *)param_2);
  QGraphicsSceneHoverEvent::setModifiers((QGraphicsSceneHoverEvent *)param_1,uVar2);
  param_1[10] = (QGraphicsSceneEvent)((byte)param_1[10] & 0xfb | (byte)param_2[10] & 4);
  return;
}
