// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent、QGraphicsSceneEvent::widget、QGraphicsSceneEvent::setWidget、QGraphicsSceneHoverEvent::scenePos、QGraphicsItemPrivate::genericMapFromScene，读写参数对象字段。
// 名称：FUN_4196b61c
// 地址：0x4196b61c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196b61c(undefined4 param_1,undefined4 param_2,int param_3,QGraphicsSceneEvent *param_4)

{
  QWidget *pQVar1;
  undefined4 uVar2;
  QGraphicsItemPrivate *pQVar3;
  undefined8 uVar4;
  undefined8 local_40;
  undefined8 local_38;
  QGraphicsSceneEvent aQStack_30 [16];

  QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)aQStack_30);
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget(param_4);
  QGraphicsSceneEvent::setWidget(aQStack_30,pQVar1);
  pQVar3 = *(QGraphicsItemPrivate **)(param_3 + 4);
  local_40 = QGraphicsSceneHoverEvent::scenePos((QGraphicsSceneHoverEvent *)param_4);
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget(param_4);
  local_38 = QGraphicsItemPrivate::genericMapFromScene(pQVar3,(QPointF *)&local_40,pQVar1);
  QGraphicsSceneHoverEvent::setPos((QGraphicsSceneHoverEvent *)aQStack_30,(QPointF *)&local_38);
  uVar4 = QGraphicsSceneHoverEvent::scenePos((QGraphicsSceneHoverEvent *)param_4);
  local_38 = uVar4;
  QGraphicsSceneHoverEvent::setScenePos((QGraphicsSceneHoverEvent *)aQStack_30,(QPointF *)&local_38)
  ;
  QGraphicsSceneHoverEvent::screenPos();
  QGraphicsSceneHoverEvent::setScreenPos((QGraphicsSceneHoverEvent *)aQStack_30,(QPoint *)&local_38)
  ;
  pQVar3 = *(QGraphicsItemPrivate **)(param_3 + 4);
  uVar4 = QGraphicsSceneHoverEvent::lastScenePos((QGraphicsSceneHoverEvent *)param_4);
  local_40 = uVar4;
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget(param_4);
  uVar4 = QGraphicsItemPrivate::genericMapFromScene(pQVar3,(QPointF *)&local_40,pQVar1);
  local_38 = uVar4;
  QGraphicsSceneHoverEvent::setLastPos((QGraphicsSceneHoverEvent *)aQStack_30,(QPointF *)&local_38);
  uVar4 = QGraphicsSceneHoverEvent::lastScenePos((QGraphicsSceneHoverEvent *)param_4);
  local_38 = uVar4;
  QGraphicsSceneHoverEvent::setLastScenePos
            ((QGraphicsSceneHoverEvent *)aQStack_30,(QPointF *)&local_38);
  QGraphicsSceneHoverEvent::lastScreenPos();
  QGraphicsSceneHoverEvent::setLastScreenPos
            ((QGraphicsSceneHoverEvent *)aQStack_30,(QPoint *)&local_38);
  uVar2 = QGraphicsSceneHoverEvent::modifiers((QGraphicsSceneHoverEvent *)param_4);
  QGraphicsSceneHoverEvent::setModifiers((QGraphicsSceneHoverEvent *)aQStack_30,uVar2);
  FUN_41969706(param_1,param_3,aQStack_30);
  QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)aQStack_30);
  return;
}
