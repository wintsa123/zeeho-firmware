// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneMouseEvent::button、QGraphicsSceneMouseEvent::buttons、FUN_4196931c、FUN_41972108、QGraphicsItem::isBlockedByModalPanel，操作全局量 LAB_419698ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196980a
// 地址：0x4196980a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196980a(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QPointF *pQVar7;
  uint uVar8;
  QGraphicsItem **ppQVar9;
  QGraphicsItemPrivate *pQVar10;
  undefined8 uVar11;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  iVar1 = QGraphicsSceneMouseEvent::button(param_2);
  if (((iVar1 == 0) && (iVar1 = QGraphicsSceneMouseEvent::buttons(param_2), iVar1 == 0)) &&
     ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1c) < 0)) {
    FUN_4196931c(param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_41972108(param_1 + 0xd0);
    ppQVar9 = (QGraphicsItem **)*puVar2;
    iVar1 = QGraphicsItem::isBlockedByModalPanel(ppQVar9);
    if (iVar1 == 0) {
      iVar1 = 5;
      uVar8 = 1;
      do {
        pQVar10 = (QGraphicsItemPrivate *)ppQVar9[1];
        local_44 = uVar8;
        uVar11 = QGraphicsSceneMouseEvent::scenePos(param_2);
        local_40 = uVar11;
        pQVar3 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
        uVar11 = QGraphicsItemPrivate::genericMapFromScene(pQVar10,(QPointF *)&local_40,pQVar3);
        local_38 = uVar11;
        iVar4 = FUN_41970d36(*(undefined4 *)(param_1 + 0xf4),&local_44);
        if (iVar4 == 0) {
          pQVar7 = (QPointF *)&local_38;
        }
        else {
          pQVar7 = (QPointF *)(iVar4 + 0x10);
        }
        local_30._0_4_ = *(undefined4 *)pQVar7;
        local_30._4_4_ = *(undefined4 *)(pQVar7 + 4);
        QGraphicsSceneMouseEvent::setButtonDownPos(param_2,uVar8,(QPointF *)&local_30);
        uVar11 = QGraphicsSceneMouseEvent::scenePos(param_2);
        local_38 = uVar11;
        iVar4 = FUN_41970d36(*(undefined4 *)(param_1 + 0xf8),&local_44);
        if (iVar4 == 0) {
          pQVar7 = (QPointF *)&local_38;
        }
        else {
          pQVar7 = (QPointF *)(iVar4 + 0x10);
        }
        local_30._0_4_ = *(undefined4 *)pQVar7;
        local_30._4_4_ = *(undefined4 *)(pQVar7 + 4);
        QGraphicsSceneMouseEvent::setButtonDownScenePos(param_2,uVar8,(QPointF *)&local_30);
        QGraphicsSceneMouseEvent::screenPos();
        iVar4 = *(int *)(*(int *)(param_1 + 0xfc) + 0xc);
        if (iVar4 == 0) {
LAB_419698ee:
          pQVar7 = (QPointF *)&local_38;
        }
        else {
          iVar6 = 0;
          do {
            if (*(uint *)(iVar4 + 0xc) < uVar8) {
              iVar5 = *(int *)(iVar4 + 8);
            }
            else {
              iVar5 = *(int *)(iVar4 + 4);
              iVar6 = iVar4;
            }
            iVar4 = iVar5;
          } while (iVar5 != 0);
          if ((iVar6 == 0) || (uVar8 < *(uint *)(iVar6 + 0xc))) goto LAB_419698ee;
          pQVar7 = (QPointF *)(iVar6 + 0x10);
        }
        local_30._0_4_ = *(undefined4 *)pQVar7;
        local_30._4_4_ = *(undefined4 *)(pQVar7 + 4);
        QGraphicsSceneMouseEvent::setButtonDownScreenPos(param_2,uVar8,(QPointF *)&local_30);
        iVar1 = iVar1 + -1;
        uVar8 = uVar8 << 1;
      } while (iVar1 != 0);
      pQVar10 = (QGraphicsItemPrivate *)ppQVar9[1];
      uVar11 = QGraphicsSceneMouseEvent::scenePos(param_2);
      local_38 = uVar11;
      pQVar3 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
      local_30 = QGraphicsItemPrivate::genericMapFromScene(pQVar10,(QPointF *)&local_38,pQVar3);
      QGraphicsSceneMouseEvent::setPos(param_2,(QPointF *)&local_30);
      pQVar10 = (QGraphicsItemPrivate *)ppQVar9[1];
      uVar11 = QGraphicsSceneMouseEvent::lastScenePos(param_2);
      local_38 = uVar11;
      pQVar3 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
      uVar11 = QGraphicsItemPrivate::genericMapFromScene(pQVar10,(QPointF *)&local_38,pQVar3);
      local_30 = uVar11;
      QGraphicsSceneMouseEvent::setLastPos(param_2,(QPointF *)&local_30);
      FUN_41969706(param_1,ppQVar9,param_2);
    }
  }
  return;
}
