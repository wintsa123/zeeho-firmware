// 功能：实现 populateSceneDragDropEvent：处理相关业务逻辑；调用 QGraphicsViewPrivate::populateSceneDragDropEvent、FUN_4187399e、QGraphicsView::mapToScene、QGraphicsSceneDragDropEvent::setScenePos、QWidget::mapToGlobal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：populateSceneDragDropEvent
// 地址：0x41977c16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::populateSceneDragDropEvent(QGraphicsSceneDragDropEvent*, QDropEvent*) */

void QGraphicsViewPrivate::populateSceneDragDropEvent
               (QGraphicsSceneDragDropEvent *param_1,QDropEvent *param_2)

{
  QWidget *pQVar1;
  int in_r2;
  QGraphicsView *this;
  QGraphicsSceneDragDropEvent *pQStack_30;
  QDropEvent *pQStack_2c;
  undefined8 local_28;

  this = *(QGraphicsView **)(param_1 + 4);
  pQStack_30 = param_1;
  pQStack_2c = param_2;
  FUN_4187399e(&pQStack_30,in_r2 + 0xc);
  local_28 = QGraphicsView::mapToScene(this,(QPoint *)&pQStack_30);
  QGraphicsSceneDragDropEvent::setScenePos
            ((QGraphicsSceneDragDropEvent *)param_2,(QPointF *)&local_28);
  FUN_4187399e(&pQStack_30,in_r2 + 0xc);
  QWidget::mapToGlobal((QPoint *)&local_28);
  QGraphicsSceneDragDropEvent::setScreenPos
            ((QGraphicsSceneDragDropEvent *)param_2,(QPoint *)&local_28);
  QGraphicsSceneDragDropEvent::setButtons
            ((QGraphicsSceneDragDropEvent *)param_2,*(undefined4 *)(in_r2 + 0x14));
  QGraphicsSceneDragDropEvent::setModifiers
            ((QGraphicsSceneDragDropEvent *)param_2,*(undefined4 *)(in_r2 + 0x18));
  QGraphicsSceneDragDropEvent::setPossibleActions
            ((QGraphicsSceneDragDropEvent *)param_2,*(undefined4 *)(in_r2 + 0x1c));
  QGraphicsSceneDragDropEvent::setProposedAction
            ((QGraphicsSceneDragDropEvent *)param_2,*(undefined4 *)(in_r2 + 0x24));
  QGraphicsSceneDragDropEvent::setDropAction
            ((QGraphicsSceneDragDropEvent *)param_2,*(undefined4 *)(in_r2 + 0x20));
  QGraphicsSceneDragDropEvent::setMimeData
            ((QGraphicsSceneDragDropEvent *)param_2,*(QMimeData **)(in_r2 + 0x28));
  QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)param_2,*(QWidget **)(param_1 + 0x150));
  pQVar1 = (QWidget *)QDropEvent::source();
  if ((pQVar1 != (QWidget *)0x0) && ((*(byte *)(*(int *)(pQVar1 + 4) + 0x10) & 1) == 0)) {
    pQVar1 = (QWidget *)0x0;
  }
  QGraphicsSceneDragDropEvent::setSource((QGraphicsSceneDragDropEvent *)param_2,pQVar1);
  return;
}
