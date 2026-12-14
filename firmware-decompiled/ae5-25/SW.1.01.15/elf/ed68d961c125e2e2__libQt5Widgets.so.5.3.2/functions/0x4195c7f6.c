// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QGraphicsTextItem::mouseMoveEvent、FUN_4195fde8、QGraphicsSceneMouseEvent::buttons、QGraphicsItem::flags、QGraphicsScene::selectedItems，操作全局量 LAB_4195c5b0、LAB_4195c6d6，根据条件分支处理，包含循环遍历。
// 名称：mouseMoveEvent
// 地址：0x4195c7f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::mouseMoveEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mouseMoveEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  QGraphicsItem *pQVar6;
  uint uVar7;
  int iVar8;
  QGraphicsItem *this_00;
  uint in_fpscr;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  int iStack_160;
  QGraphicsItem *pQStack_14c;
  undefined4 *puStack_148;
  QGraphicsItem *pQStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  QTransform aQStack_130 [44];
  QTransform aQStack_104 [44];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  QPointF aQStack_ac [44];
  undefined8 uStack_80;
  undefined8 uStack_54;
  undefined4 *puStack_4c;

  if (*(char *)(*(int *)(this + 0x10) + 0x18) == '\0') {
    FUN_4195fde8();
    return;
  }
  this_00 = (QGraphicsItem *)(this + 8);
  iVar8 = QGraphicsSceneMouseEvent::buttons(param_1);
  if ((-1 < iVar8 << 0x1f) || (iVar8 = QGraphicsItem::flags(this_00), -1 < iVar8 << 0x1f)) {
    param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  pQStack_14c = (QGraphicsItem *)&QListData::shared_null;
  puStack_148 = &QHashData::shared_null;
  if (*(int *)(*(int *)(this + 0xc) + 0x3c) != 0) {
    QGraphicsScene::selectedItems();
    pQVar6 = (QGraphicsItem *)uStack_54;
    uStack_54._0_4_ = pQStack_14c;
    pQStack_14c = pQVar6;
    FUN_4195fe68(&uStack_54);
    FUN_41954a48(&puStack_148,
                 *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0xc) + 0x3c) + 4) + 0x94));
    if (puStack_148[3] == 0) {
      FUN_419602ea(&uStack_54,&pQStack_14c);
      while (iVar8 = FUN_4195fff8(&uStack_54), iVar8 != 0) {
        uStack_80._0_4_ = (QGraphicsItem *)*puStack_4c;
        while (pQVar6 = (QGraphicsItem *)uStack_80, uStack_54._4_4_ != 0.0) {
          puVar4 = (undefined8 *)FUN_41960590(&puStack_148,&uStack_80);
          uVar9 = QGraphicsItem::pos(pQVar6);
          uStack_54._4_4_ = (float)((int)uStack_54._4_4_ + -1);
          *puVar4 = uVar9;
        }
        puStack_4c = puStack_4c + 1;
      }
      FUN_4195fe68(&uStack_54);
      uStack_54._0_4_ = this_00;
      puVar4 = (undefined8 *)FUN_41960590(&puStack_148,&uStack_54);
      uVar9 = QGraphicsItem::pos(this_00);
      *puVar4 = uVar9;
    }
    FUN_41954a48(*(int *)(*(int *)(*(int *)(this + 0xc) + 0x3c) + 4) + 0x94,puStack_148);
  }
  iVar8 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
  if (iVar8 != 0) {
    QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
    QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
  }
  iStack_160 = 0;
  bVar2 = false;
  while( true ) {
    iVar8 = FUN_4195fee0(&pQStack_14c);
    if (iVar8 < iStack_160) break;
    pQStack_144 = (QGraphicsItem *)0x0;
    iVar8 = FUN_4195fee0(&pQStack_14c);
    if (iStack_160 < iVar8) {
      puVar5 = (undefined4 *)FUN_4195ff1a(&pQStack_14c,iStack_160);
      pQStack_144 = (QGraphicsItem *)*puVar5;
    }
    else {
      pQStack_144 = this_00;
    }
    if (this_00 == pQStack_144) {
      if (bVar2) break;
      bVar2 = true;
    }
    iVar8 = QGraphicsItem::flags(pQStack_144);
    if (iVar8 << 0x1f < 0) {
      iVar8 = QGraphicsItemPrivate::movableAncestorIsSelected(pQStack_144);
      pQVar6 = pQStack_144;
      if (iVar8 == 0) {
        bVar1 = *(byte *)(*(int *)(pQStack_144 + 4) + 0xa6);
        if ((bVar1 & 4) == 0) {
          uVar7 = QGraphicsItem::flags(pQStack_144);
          pQVar6 = pQStack_144;
          if ((uVar7 & 0x20) == 0) {
            uVar9 = QGraphicsSceneMouseEvent::scenePos(param_1);
            uStack_80 = uVar9;
            uStack_54 = QGraphicsItem::mapFromScene(pQVar6,(QPointF *)&uStack_80);
            uVar9 = QGraphicsItem::mapToParent(pQVar6,(QPointF *)&uStack_54);
            pQVar6 = pQStack_144;
            uStack_140 = uVar9;
            uVar9 = QGraphicsSceneMouseEvent::buttonDownScenePos(param_1,1);
            uStack_80 = uVar9;
            uVar9 = QGraphicsItem::mapFromScene(pQVar6,(QPointF *)&uStack_80);
            goto LAB_4195c5b0;
          }
          QTransform::QTransform(aQStack_130);
          if (*(int *)(*(int *)(pQStack_144 + 4) + 0x48) != 0) {
            FUN_4195fa24((QTransform *)&uStack_54,*(int *)(*(int *)(pQStack_144 + 4) + 0x48),
                         bVar1 & 4);
            QTransform::operator=(aQStack_130,(QTransform *)&uStack_54);
          }
          QTransform::translate
                    (*(float *)(*(int *)(pQStack_144 + 4) + 0x2c),
                     *(float *)(*(int *)(pQStack_144 + 4) + 0x30));
          QGraphicsItem::sceneTransform();
          QGraphicsView::viewportTransform();
          QTransform::operator*((QTransform *)&uStack_80,(QTransform *)aQStack_ac);
          QTransform::inverted((bool *)&uStack_54);
          QTransform::operator*(aQStack_104,aQStack_130);
          QGraphicsSceneMouseEvent::screenPos();
          QWidget::mapFromGlobal((QPoint *)&uStack_80);
          uStack_54._0_4_ =
               (QGraphicsItem *)
               VectorSignedToFloat((QGraphicsItem *)uStack_80,(byte)(in_fpscr >> 0x16) & 3);
          uStack_54._4_4_ = (float)VectorSignedToFloat(uStack_80._4_4_,(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar9 = QTransform::map((QPointF *)aQStack_104);
          uStack_140 = uVar9;
          QGraphicsSceneMouseEvent::buttonDownScreenPos((QTransform *)aQStack_ac,param_1,1);
          QWidget::mapFromGlobal((QPoint *)&uStack_80);
          uStack_54._0_4_ =
               (QGraphicsItem *)
               VectorSignedToFloat((QGraphicsItem *)uStack_80,(byte)(in_fpscr >> 0x16) & 3);
          uStack_54._4_4_ = (float)VectorSignedToFloat(uStack_80._4_4_,(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar9 = QTransform::map((QPointF *)aQStack_104);
        }
        else {
          QGraphicsView::viewportTransform();
          QGraphicsItem::deviceTransform((QGraphicsItem *)&uStack_54,(QTransform *)pQVar6);
          QTransform::inverted((bool *)aQStack_ac);
          QGraphicsSceneMouseEvent::screenPos();
          QWidget::mapFromGlobal((QPoint *)&uStack_d8);
          uStack_80._0_4_ =
               (QGraphicsItem *)VectorSignedToFloat(uStack_d8,(byte)(in_fpscr >> 0x16) & 3);
          uStack_80._4_4_ = VectorSignedToFloat(uStack_d4,(byte)(in_fpscr >> 0x16) & 3);
          uStack_54 = QTransform::map(aQStack_ac);
          uVar9 = QGraphicsItem::mapToParent(this_00,(QPointF *)&uStack_54);
          uStack_140 = uVar9;
          QGraphicsSceneMouseEvent::buttonDownScreenPos(aQStack_104,param_1,1);
          QWidget::mapFromGlobal((QPoint *)&uStack_d8);
          uStack_80._0_4_ =
               (QGraphicsItem *)VectorSignedToFloat(uStack_d8,(byte)(in_fpscr >> 0x16) & 3);
          uStack_80._4_4_ = VectorSignedToFloat(uStack_d4,(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = QTransform::map(aQStack_ac);
          pQVar6 = this_00;
LAB_4195c5b0:
          uStack_54 = uVar9;
          uVar9 = QGraphicsItem::mapToParent(pQVar6,(QPointF *)&uStack_54);
        }
        pQVar6 = pQStack_144;
        uStack_138 = uVar9;
        if (puStack_148[3] == 0) {
LAB_4195c6d6:
          fVar10 = 0.0;
          fVar11 = fVar10;
          uVar9 = uStack_140;
          uVar3 = uStack_138;
        }
        else {
          puVar5 = (undefined4 *)FUN_4196054c(&puStack_148,&pQStack_144,0);
          puVar5 = (undefined4 *)*puVar5;
          if (puVar5 == puStack_148) goto LAB_4195c6d6;
          fVar10 = (float)puVar5[3];
          fVar11 = (float)puVar5[4];
          uVar9 = uStack_140;
          uVar3 = uStack_138;
        }
        uStack_138._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
        uStack_138._0_4_ = (float)uVar3;
        uStack_140._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
        uStack_140._0_4_ = (float)uVar9;
        uStack_54._4_4_ = (fVar11 + uStack_140._4_4_) - uStack_138._4_4_;
        uStack_54._0_4_ = (QGraphicsItem *)((fVar10 + (float)uStack_140) - (float)uStack_138);
        uStack_140 = uVar9;
        uStack_138 = uVar3;
        QGraphicsItem::setPos(pQVar6,(QPointF *)&uStack_54);
        iVar8 = QGraphicsItem::flags(pQStack_144);
        if (iVar8 << 0x1e < 0) {
          QGraphicsItem::setSelected(pQStack_144,true);
        }
      }
    }
    iStack_160 = iStack_160 + 1;
  }
  FUN_4196012c(&puStack_148);
  FUN_4195fe68(&pQStack_14c);
  return;
}
