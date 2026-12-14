// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneEvent::widget、QGraphicsSceneEvent::setWidget、QGraphicsSceneDragDropEvent::pos、QGraphicsSceneDragDropEvent::setPos、QGraphicsSceneDragDropEvent::scenePos。
// 名称：FUN_41966c00
// 地址：0x41966c00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41966c00(undefined4 param_1,QGraphicsSceneEvent *param_2,QGraphicsSceneEvent *param_3)

{
  QWidget *pQVar1;
  undefined4 uVar2;
  QMimeData *pQVar3;
  undefined8 uVar4;
  undefined8 local_18;

  local_18._0_4_ = param_1;
  local_18._4_4_ = param_2;
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget(param_3);
  QGraphicsSceneEvent::setWidget(param_2,pQVar1);
  local_18 = QGraphicsSceneDragDropEvent::pos((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setPos((QGraphicsSceneDragDropEvent *)param_2,(QPointF *)&local_18);
  uVar4 = QGraphicsSceneDragDropEvent::scenePos((QGraphicsSceneDragDropEvent *)param_3);
  local_18 = uVar4;
  QGraphicsSceneDragDropEvent::setScenePos
            ((QGraphicsSceneDragDropEvent *)param_2,(QPointF *)&local_18);
  QGraphicsSceneDragDropEvent::screenPos();
  QGraphicsSceneDragDropEvent::setScreenPos
            ((QGraphicsSceneDragDropEvent *)param_2,(QPoint *)&local_18);
  uVar2 = QGraphicsSceneDragDropEvent::buttons((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setButtons((QGraphicsSceneDragDropEvent *)param_2,uVar2);
  uVar2 = QGraphicsSceneDragDropEvent::modifiers((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setModifiers((QGraphicsSceneDragDropEvent *)param_2,uVar2);
  uVar2 = QGraphicsSceneDragDropEvent::possibleActions((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setPossibleActions((QGraphicsSceneDragDropEvent *)param_2,uVar2);
  uVar2 = QGraphicsSceneDragDropEvent::proposedAction((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setProposedAction((QGraphicsSceneDragDropEvent *)param_2,uVar2);
  uVar2 = QGraphicsSceneDragDropEvent::dropAction((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setDropAction((QGraphicsSceneDragDropEvent *)param_2,uVar2);
  pQVar1 = (QWidget *)QGraphicsSceneDragDropEvent::source((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setSource((QGraphicsSceneDragDropEvent *)param_2,pQVar1);
  pQVar3 = (QMimeData *)
           QGraphicsSceneDragDropEvent::mimeData((QGraphicsSceneDragDropEvent *)param_3);
  QGraphicsSceneDragDropEvent::setMimeData((QGraphicsSceneDragDropEvent *)param_2,pQVar3);
  return;
}
