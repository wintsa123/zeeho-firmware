// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QGraphicsItem::mouseMoveEvent、QGraphicsSceneMouseEvent::buttons、flags、QGraphicsScene::selectedItems、FUN_4195fe68，操作全局量 LAB_4195c5b0、LAB_4195c6d6，根据条件分支处理，包含循环遍历。
// 名称：mouseMoveEvent
// 地址：0x4195c7c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mouseMoveEvent(QGraphicsSceneMouseEvent*) */

void __thiscall QGraphicsItem::mouseMoveEvent(QGraphicsItem *this,QGraphicsSceneMouseEvent *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  QGraphicsItem *pQVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  int local_160;
  QGraphicsItem *local_14c;
  undefined4 *local_148;
  QGraphicsItem *local_144;
  undefined8 local_140;
  undefined8 local_138;
  QTransform aQStack_130 [44];
  QTransform aQStack_104 [44];
  undefined4 local_d8;
  undefined4 local_d4;
  QPointF aQStack_ac [44];
  undefined8 local_80;
  undefined8 local_54;
  undefined4 *local_4c;

  iVar8 = QGraphicsSceneMouseEvent::buttons(param_1);
  if ((-1 < iVar8 << 0x1f) || (iVar8 = flags(this), -1 < iVar8 << 0x1f)) {
    param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  local_14c = (QGraphicsItem *)&QListData::shared_null;
  local_148 = &QHashData::shared_null;
  if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
    QGraphicsScene::selectedItems();
    pQVar6 = (QGraphicsItem *)local_54;
    local_54._0_4_ = local_14c;
    local_14c = pQVar6;
    FUN_4195fe68(&local_54);
    FUN_41954a48(&local_148,
                 *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0x94));
    if (local_148[3] == 0) {
      FUN_419602ea(&local_54,&local_14c);
      while (iVar8 = FUN_4195fff8(&local_54), iVar8 != 0) {
        local_80._0_4_ = (QGraphicsItem *)*local_4c;
        while (pQVar6 = (QGraphicsItem *)local_80, local_54._4_4_ != 0.0) {
          puVar4 = (undefined8 *)FUN_41960590(&local_148,&local_80);
          uVar9 = pos(pQVar6);
          local_54._4_4_ = (float)((int)local_54._4_4_ + -1);
          *puVar4 = uVar9;
        }
        local_4c = local_4c + 1;
      }
      FUN_4195fe68(&local_54);
      local_54._0_4_ = this;
      puVar4 = (undefined8 *)FUN_41960590(&local_148,&local_54);
      uVar9 = pos(this);
      *puVar4 = uVar9;
    }
    FUN_41954a48(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0x94,local_148);
  }
  iVar8 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
  if (iVar8 != 0) {
    QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
    QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
  }
  local_160 = 0;
  bVar2 = false;
  while( true ) {
    iVar8 = FUN_4195fee0(&local_14c);
    if (iVar8 < local_160) break;
    local_144 = (QGraphicsItem *)0x0;
    iVar8 = FUN_4195fee0(&local_14c);
    if (local_160 < iVar8) {
      puVar5 = (undefined4 *)FUN_4195ff1a(&local_14c,local_160);
      local_144 = (QGraphicsItem *)*puVar5;
    }
    else {
      local_144 = this;
    }
    if (this == local_144) {
      if (bVar2) break;
      bVar2 = true;
    }
    iVar8 = flags(local_144);
    if ((iVar8 << 0x1f < 0) &&
       (iVar8 = QGraphicsItemPrivate::movableAncestorIsSelected(local_144), pQVar6 = local_144,
       iVar8 == 0)) {
      bVar1 = *(byte *)(*(int *)(local_144 + 4) + 0xa6);
      if ((bVar1 & 4) == 0) {
        uVar7 = flags(local_144);
        pQVar6 = local_144;
        if ((uVar7 & 0x20) == 0) {
          uVar9 = QGraphicsSceneMouseEvent::scenePos(param_1);
          local_80 = uVar9;
          local_54 = mapFromScene(pQVar6,(QPointF *)&local_80);
          uVar9 = mapToParent(pQVar6,(QPointF *)&local_54);
          pQVar6 = local_144;
          local_140 = uVar9;
          uVar9 = QGraphicsSceneMouseEvent::buttonDownScenePos(param_1,1);
          local_80 = uVar9;
          uVar9 = mapFromScene(pQVar6,(QPointF *)&local_80);
          goto LAB_4195c5b0;
        }
        QTransform::QTransform(aQStack_130);
        if (*(int *)(*(int *)(local_144 + 4) + 0x48) != 0) {
          FUN_4195fa24((QTransform *)&local_54,*(int *)(*(int *)(local_144 + 4) + 0x48),bVar1 & 4);
          QTransform::operator=(aQStack_130,(QTransform *)&local_54);
        }
        QTransform::translate
                  (*(float *)(*(int *)(local_144 + 4) + 0x2c),
                   *(float *)(*(int *)(local_144 + 4) + 0x30));
        sceneTransform();
        QGraphicsView::viewportTransform();
        QTransform::operator*((QTransform *)&local_80,(QTransform *)aQStack_ac);
        QTransform::inverted((bool *)&local_54);
        QTransform::operator*(aQStack_104,aQStack_130);
        QGraphicsSceneMouseEvent::screenPos();
        QWidget::mapFromGlobal((QPoint *)&local_80);
        local_54._0_4_ =
             (QGraphicsItem *)
             VectorSignedToFloat((QGraphicsItem *)local_80,(byte)(in_fpscr >> 0x16) & 3);
        local_54._4_4_ = (float)VectorSignedToFloat(local_80._4_4_,(byte)(in_fpscr >> 0x16) & 3);
        uVar9 = QTransform::map((QPointF *)aQStack_104);
        local_140 = uVar9;
        QGraphicsSceneMouseEvent::buttonDownScreenPos((QTransform *)aQStack_ac,param_1,1);
        QWidget::mapFromGlobal((QPoint *)&local_80);
        local_54._0_4_ =
             (QGraphicsItem *)
             VectorSignedToFloat((QGraphicsItem *)local_80,(byte)(in_fpscr >> 0x16) & 3);
        local_54._4_4_ = (float)VectorSignedToFloat(local_80._4_4_,(byte)(in_fpscr >> 0x16) & 3);
        uVar9 = QTransform::map((QPointF *)aQStack_104);
      }
      else {
        QGraphicsView::viewportTransform();
        deviceTransform((QGraphicsItem *)&local_54,(QTransform *)pQVar6);
        QTransform::inverted((bool *)aQStack_ac);
        QGraphicsSceneMouseEvent::screenPos();
        QWidget::mapFromGlobal((QPoint *)&local_d8);
        local_80._0_4_ = (QGraphicsItem *)VectorSignedToFloat(local_d8,(byte)(in_fpscr >> 0x16) & 3)
        ;
        local_80._4_4_ = VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
        local_54 = QTransform::map(aQStack_ac);
        uVar9 = mapToParent(this,(QPointF *)&local_54);
        local_140 = uVar9;
        QGraphicsSceneMouseEvent::buttonDownScreenPos(aQStack_104,param_1,1);
        QWidget::mapFromGlobal((QPoint *)&local_d8);
        local_80._0_4_ = (QGraphicsItem *)VectorSignedToFloat(local_d8,(byte)(in_fpscr >> 0x16) & 3)
        ;
        local_80._4_4_ = VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
        uVar9 = QTransform::map(aQStack_ac);
        pQVar6 = this;
LAB_4195c5b0:
        local_54 = uVar9;
        uVar9 = mapToParent(pQVar6,(QPointF *)&local_54);
      }
      pQVar6 = local_144;
      local_138 = uVar9;
      if (local_148[3] == 0) {
LAB_4195c6d6:
        fVar10 = 0.0;
        fVar11 = fVar10;
        uVar9 = local_140;
        uVar3 = local_138;
      }
      else {
        puVar5 = (undefined4 *)FUN_4196054c(&local_148,&local_144,0);
        puVar5 = (undefined4 *)*puVar5;
        if (puVar5 == local_148) goto LAB_4195c6d6;
        fVar10 = (float)puVar5[3];
        fVar11 = (float)puVar5[4];
        uVar9 = local_140;
        uVar3 = local_138;
      }
      local_138._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      local_138._0_4_ = (float)uVar3;
      local_140._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      local_140._0_4_ = (float)uVar9;
      local_54._4_4_ = (fVar11 + local_140._4_4_) - local_138._4_4_;
      local_54._0_4_ = (QGraphicsItem *)((fVar10 + (float)local_140) - (float)local_138);
      local_140 = uVar9;
      local_138 = uVar3;
      setPos(pQVar6,(QPointF *)&local_54);
      iVar8 = flags(local_144);
      if (iVar8 << 0x1e < 0) {
        setSelected(local_144,true);
      }
    }
    local_160 = local_160 + 1;
  }
  FUN_4196012c(&local_148);
  FUN_4195fe68(&local_14c);
  return;
}
