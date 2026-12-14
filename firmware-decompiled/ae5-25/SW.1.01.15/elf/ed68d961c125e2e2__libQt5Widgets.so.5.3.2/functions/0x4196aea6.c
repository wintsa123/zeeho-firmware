// 功能：实现 wheelEvent：处理相关业务逻辑；调用 QGraphicsScene::wheelEvent、QGraphicsSceneWheelEvent::screenPos、QGraphicsSceneWheelEvent::scenePos、QGraphicsSceneEvent::widget、FUN_419670b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wheelEvent
// 地址：0x4196aea6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::wheelEvent(QGraphicsSceneWheelEvent*) */

void __thiscall QGraphicsScene::wheelEvent(QGraphicsScene *this,QGraphicsSceneWheelEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  QGraphicsItem *pQVar7;
  QWidget *pQVar8;
  int *piVar9;
  QGraphicsItem *this_00;
  int iVar10;
  QGraphicsItemPrivate *this_01;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_4c [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 *local_30;

  iVar10 = *(int *)(this + 4);
  QGraphicsSceneWheelEvent::screenPos();
  local_38 = QGraphicsSceneWheelEvent::scenePos(param_1);
  uVar1 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
  FUN_419670b0(auStack_4c,iVar10,(QPointF *)&local_40,&local_38,uVar1);
  piVar9 = (int *)(*(int *)(iVar10 + 200) + *(int *)(*(int *)(iVar10 + 200) + 0xc) * 4 + 0xc);
  while( true ) {
    if ((piVar9 < (int *)(*(int *)(iVar10 + 200) + 0x10 + *(int *)(*(int *)(iVar10 + 200) + 8) * 4))
       || (iVar2 = FUN_4195ffbe(auStack_4c), iVar2 != 0)) break;
    piVar3 = (int *)FUN_4197211c(auStack_4c);
    iVar2 = *piVar9;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar2 + 8;
    }
    if (*piVar3 == iVar5) break;
    puVar4 = (undefined4 *)FUN_4197211c(auStack_4c);
    iVar2 = QGraphicsItem::isAncestorOf((QGraphicsItem *)(iVar2 + 8),(QGraphicsItem *)*puVar4);
    if (iVar2 != 0) break;
    iVar2 = *piVar9;
    piVar9 = piVar9 + -1;
    FUN_4196a6da(iVar10,iVar2,0);
  }
  iVar2 = 0;
  FUN_419602ea(&local_38,auStack_4c);
  do {
    iVar5 = FUN_4195fff8(&local_38);
    if (iVar5 == 0) {
      FUN_4195fe68(&local_38);
      FUN_4195fe68(auStack_4c);
      return;
    }
    this_00 = (QGraphicsItem *)*local_30;
    uVar12 = local_38;
    while (local_38._4_4_ = (int)((ulonglong)uVar12 >> 0x20), bVar11 = local_38._4_4_ != 0,
          local_38 = uVar12, bVar11) {
      if (((((iVar2 == 0) && (iVar5 = QGraphicsItem::isEnabled(this_00), iVar5 != 0)) &&
           (iVar5 = QGraphicsItem::flags(this_00), iVar5 << 0x1d < 0)) &&
          (((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0xac) << 0x1f) < 0 &&
           (iVar5 = QGraphicsItem::isWidget(this_00), iVar5 != 0)))) &&
         (iVar6 = QGraphicsWidget::focusPolicy((QGraphicsWidget *)(this_00 + -8)), iVar6 == 0xf)) {
        pQVar7 = (QGraphicsItem *)focusItem(this);
        if (this_00 != pQVar7) {
          setFocusItem(this,this_00,0);
        }
        iVar2 = iVar5;
      }
      this_01 = *(QGraphicsItemPrivate **)(this_00 + 4);
      uVar12 = QGraphicsSceneWheelEvent::scenePos(param_1);
      local_48 = uVar12;
      pQVar8 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
      uVar12 = QGraphicsItemPrivate::genericMapFromScene(this_01,(QPointF *)&local_48,pQVar8);
      local_40 = uVar12;
      QGraphicsSceneWheelEvent::setPos(param_1,(QPointF *)&local_40);
      param_1[10] = (QGraphicsSceneWheelEvent)((byte)param_1[10] | 4);
      iVar5 = QGraphicsItem::isPanel(this_00);
      iVar6 = FUN_41969706(iVar10,this_00,param_1);
      if ((iVar6 != 0) && ((iVar5 != 0 || ((int)((uint)(byte)param_1[10] << 0x1d) < 0)))) break;
      uVar12 = CONCAT44(local_38._4_4_ + -1,(undefined4)local_38);
    }
    local_30 = local_30 + 1;
  } while( true );
}
