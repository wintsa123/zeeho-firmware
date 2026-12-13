// 功能：QGraphicsItemGroup：移除 FromGroup。
// 名称：removeFromGroup
// 地址：0x4195e3bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::removeFromGroup(QGraphicsItem*) */

void __thiscall QGraphicsItemGroup::removeFromGroup(QGraphicsItemGroup *this,QGraphicsItem *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QGraphicsItem *pQVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_s0;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  QTransform aQStack_f8 [88];
  QTransform aQStack_a0 [44];
  undefined8 local_74;
  char *local_6c;
  char *local_68;
  char *local_64;

  if (param_1 == (QGraphicsItem *)0x0) {
    local_74._0_4_ = 1;
    local_74._4_4_ = 0x2b00;
    local_6c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_68 = "void QGraphicsItemGroup::removeFromGroup(QGraphicsItem*)";
    local_64 = "default";
    QMessageLogger::warning
              ((char *)&local_74,"QGraphicsItemGroup::removeFromGroup: cannot remove null item");
  }
  else {
    iVar4 = *(int *)(this + 4);
    pQVar5 = *(QGraphicsItem **)(iVar4 + 0x40);
    QTransform::QTransform(aQStack_f8);
    if (pQVar5 == (QGraphicsItem *)0x0) {
      QGraphicsItem::sceneTransform();
    }
    else {
      QGraphicsItem::itemTransform((QGraphicsItem *)&local_74,(bool *)param_1);
    }
    QTransform::operator=(aQStack_f8,(QTransform *)&local_74);
    local_74._0_4_ = 0;
    local_74._4_4_ = 0;
    local_100 = QGraphicsItem::mapToItem(param_1,pQVar5,(QPointF *)&local_74);
    local_110 = local_100;
    QGraphicsItem::setParentItem(param_1,pQVar5);
    QGraphicsItem::setPos(param_1,(QPointF *)&local_110);
    local_74 = QGraphicsItem::pos(param_1);
    iVar1 = FUN_4195f620((QGraphicsItem *)&local_74);
    if (iVar1 == 0) {
      uVar9 = QGraphicsItem::pos(param_1);
      local_74 = uVar9;
      uVar10 = QGraphicsItem::pos(param_1);
      local_74 = uVar10;
      QTransform::fromTranslate(-(float)uVar9,-(float)((ulonglong)uVar10 >> 0x20));
      QTransform::operator*=(aQStack_f8,(QTransform *)&local_74);
    }
    local_108 = QGraphicsItem::transformOriginPoint(param_1);
    fVar11 = (float)((ulonglong)local_108 >> 0x20);
    fVar6 = (float)local_108;
    FUN_4195f890((QGraphicsItem *)&local_74);
    QGraphicsItem::transformations();
    for (iVar1 = 0; iVar1 < *(int *)(local_114 + 0xc) - *(int *)(local_114 + 8); iVar1 = iVar1 + 1)
    {
      piVar2 = *(int **)(local_114 + (*(int *)(local_114 + 8) + iVar1) * 4 + 0x10);
      (**(code **)(*piVar2 + 0x30))(piVar2,(QGraphicsItem *)&local_74);
    }
    QMatrix4x4::toTransform();
    QTransform::inverted((bool *)aQStack_a0);
    QTransform::operator*=(aQStack_f8,aQStack_a0);
    QTransform::translate(fVar6,fVar11);
    fVar7 = (float)QGraphicsItem::rotation(param_1);
    QTransform::rotate(-fVar7,aQStack_f8,2);
    fVar7 = (float)QGraphicsItem::scale(param_1);
    fVar8 = (float)QGraphicsItem::scale(param_1);
    QTransform::scale(1.0 / fVar7,1.0 / fVar8);
    QTransform::translate(-fVar6,-fVar11);
    QGraphicsItem::setTransform(param_1,aQStack_f8,false);
    uVar3 = *(undefined4 *)(param_1 + 4);
    QGraphicsItem::group(param_1);
    QGraphicsItemPrivate::setIsMemberOfGroup(SUB41(uVar3,0));
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)this);
    QGraphicsItem::childrenBoundingRect((QGraphicsItem *)this);
    *(undefined4 *)(iVar4 + 0xb8) = extraout_s0;
    *(undefined4 *)(iVar4 + 0xbc) = extraout_s1;
    *(undefined4 *)(iVar4 + 0xc0) = extraout_s2;
    *(undefined4 *)(iVar4 + 0xc4) = extraout_s3;
    FUN_4195ffcc(&local_114);
  }
  return;
}
