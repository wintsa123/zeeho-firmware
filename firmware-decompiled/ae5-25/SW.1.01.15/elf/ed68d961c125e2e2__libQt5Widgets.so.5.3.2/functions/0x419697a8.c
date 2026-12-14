// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneDragDropEvent::scenePos、QGraphicsSceneEvent::widget、QGraphicsItemPrivate::genericMapFromScene、QGraphicsSceneDragDropEvent::setPos、FUN_41969706，读写参数对象字段。
// 名称：FUN_419697a8
// 地址：0x419697a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419697a8(undefined4 param_1,int param_2,QGraphicsSceneDragDropEvent *param_3)

{
  QWidget *pQVar1;
  QGraphicsItemPrivate *this;
  undefined8 local_28;
  undefined8 local_20;

  this = *(QGraphicsItemPrivate **)(param_2 + 4);
  local_28 = QGraphicsSceneDragDropEvent::scenePos(param_3);
  pQVar1 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_3);
  local_20 = QGraphicsItemPrivate::genericMapFromScene(this,(QPointF *)&local_28,pQVar1);
  QGraphicsSceneDragDropEvent::setPos(param_3,(QPointF *)&local_20);
  FUN_41969706(param_1,param_2,param_3);
  return;
}
