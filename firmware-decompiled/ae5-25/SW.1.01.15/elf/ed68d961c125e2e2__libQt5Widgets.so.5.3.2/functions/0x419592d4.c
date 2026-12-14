// 功能：实现 remapItemPos：处理相关业务逻辑；调用 QGraphicsItemPrivate::remapItemPos、QGraphicsSceneMouseEvent::pos、QGraphicsItem::mapFromItem、QGraphicsSceneMouseEvent::setPos、QGraphicsSceneMouseEvent::setLastPos，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：remapItemPos
// 地址：0x419592d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::remapItemPos(QEvent*, QGraphicsItem*) */

void QGraphicsItemPrivate::remapItemPos(QEvent *param_1,QGraphicsItem *param_2)

{
  uint uVar1;
  QGraphicsItem *in_r2;
  QGraphicsItem *pQVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_30;
  undefined8 local_28;

  pQVar2 = *(QGraphicsItem **)(param_1 + 0xb4);
  local_30._0_4_ = param_1;
  local_30._4_4_ = param_2;
  switch(*(undefined2 *)(param_2 + 8)) {
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
    local_30 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_2);
    iVar4 = 5;
    uVar3 = 1;
    local_28 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
    QGraphicsSceneMouseEvent::setPos((QGraphicsSceneMouseEvent *)param_2,(QPointF *)&local_28);
    uVar5 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_2);
    local_30 = uVar5;
    uVar5 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
    local_28 = uVar5;
    QGraphicsSceneMouseEvent::setLastPos((QGraphicsSceneMouseEvent *)param_2,(QPointF *)&local_28);
    do {
      uVar1 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)param_2);
      if ((uVar1 & uVar3) != 0) {
        uVar5 = QGraphicsSceneMouseEvent::buttonDownPos((QGraphicsSceneMouseEvent *)param_2,uVar3);
        local_30 = uVar5;
        uVar5 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
        local_28 = uVar5;
        QGraphicsSceneMouseEvent::setButtonDownPos(param_2,uVar3,(QPointF *)&local_28);
      }
      iVar4 = iVar4 + -1;
      uVar3 = uVar3 << 1;
    } while (iVar4 != 0);
    break;
  case 0x9f:
    local_30 = QGraphicsSceneContextMenuEvent::pos((QGraphicsSceneContextMenuEvent *)param_2);
    local_28 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
    QGraphicsSceneContextMenuEvent::setPos
              ((QGraphicsSceneContextMenuEvent *)param_2,(QPointF *)&local_28);
    break;
  case 0xa1:
    local_30 = QGraphicsSceneHoverEvent::pos((QGraphicsSceneHoverEvent *)param_2);
    local_28 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
    QGraphicsSceneHoverEvent::setPos((QGraphicsSceneHoverEvent *)param_2,(QPointF *)&local_28);
    break;
  case 0xa8:
    local_30 = QGraphicsSceneWheelEvent::pos((QGraphicsSceneWheelEvent *)param_2);
    local_28 = QGraphicsItem::mapFromItem(in_r2,pQVar2,(QPointF *)&local_30);
    QGraphicsSceneWheelEvent::setPos((QGraphicsSceneWheelEvent *)param_2,(QPointF *)&local_28);
  }
  return;
}
