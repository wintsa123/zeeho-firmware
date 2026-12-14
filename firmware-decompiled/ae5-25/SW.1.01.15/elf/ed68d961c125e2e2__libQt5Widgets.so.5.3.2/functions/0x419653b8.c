// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、FUN_418739be、QGraphicsSceneMouseEvent::pos、FUN_4187399e、QWidget::childAt，操作全局量 LAB_41965452、LAB_41965624，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_419653b8
// 地址：0x419653b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419653b8(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  QWidget *pQVar8;
  QWidget *pQVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  QPointer *pQVar13;
  undefined4 extraout_s0;
  undefined8 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_b8;
  int local_b0 [2];
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [8];
  QWidget aQStack_98 [8];
  undefined1 auStack_90 [8];
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  QPoint aQStack_68 [10];
  byte local_5e;

  if (param_2 == (QGraphicsSceneMouseEvent *)0x0) {
    return;
  }
  piVar11 = (int *)(param_1 + 0xfc);
  iVar1 = FUN_4186e0fe(piVar11);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_418739be(iVar1,0xf);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  local_b8 = QGraphicsSceneMouseEvent::pos(param_2);
  pQVar2 = (QWidget *)FUN_4186e0fe(piVar11);
  FUN_4187399e(aQStack_68,&local_b8);
  uVar3 = QWidget::childAt(pQVar2,aQStack_68);
  FUN_41873a02(local_b0,uVar3);
  iVar4 = FUN_4186e0fe(local_b0);
  piVar12 = piVar11;
  if (iVar4 != 0) {
    piVar12 = local_b0;
  }
  local_a8 = *piVar12;
  local_a4 = piVar12[1];
  if (local_a8 != 0) {
    FUN_4186dfd8();
  }
  pQVar2 = (QWidget *)FUN_4186e0fe(&local_a8);
  iVar4 = QWidgetPrivate::nearestGraphicsProxyWidget(pQVar2);
  if (iVar1 != iVar4) {
    FUN_4186e0e4(&local_a8);
    goto LAB_41965452;
  }
  piVar12 = (int *)(param_1 + 0x10c);
  switch(*(undefined2 *)(param_2 + 8)) {
  case 0x9b:
    iVar1 = FUN_4186e0fe(piVar12);
    if (iVar1 != 0) {
      FUN_41966292(&local_a8,piVar12);
    }
    iVar1 = 5;
    break;
  case 0x9c:
    iVar1 = FUN_4186e0fe(piVar12);
    if (iVar1 == 0) {
      piVar5 = piVar12;
      piVar10 = &local_a8;
    }
    else {
      piVar5 = &local_a8;
      piVar10 = piVar12;
    }
    FUN_41966292(piVar5,piVar10);
    iVar1 = 2;
    break;
  case 0x9d:
    iVar1 = FUN_4186e0fe(piVar12);
    if (iVar1 != 0) {
      FUN_41966292(&local_a8,piVar12);
    }
    iVar1 = 3;
    break;
  case 0x9e:
    iVar1 = FUN_4186e0fe(piVar12);
    if (iVar1 == 0) {
      piVar5 = piVar12;
      piVar10 = &local_a8;
    }
    else {
      piVar5 = &local_a8;
      piVar10 = piVar12;
    }
    FUN_41966292(piVar5,piVar10);
    iVar1 = 4;
    break;
  default:
    iVar1 = 0;
  }
  pQVar13 = (QPointer *)(param_1 + 0x104);
  iVar4 = FUN_4186e0fe(pQVar13);
  if (iVar4 == 0) {
    iVar4 = FUN_4186e0fe(piVar12);
    if (iVar4 == 0) {
      piVar5 = &local_a8;
    }
    else {
      piVar5 = piVar12;
    }
    pQVar2 = (QWidget *)FUN_4186e0fe(piVar5);
    QGraphicsSceneMouseEvent::screenPos();
    FUN_41873984(aQStack_68,&local_78);
    QApplicationPrivate::dispatchEnterLeave(pQVar2,(QWidget *)0x0,(QPointF *)aQStack_68);
    FUN_41966292(pQVar13,&local_a8);
  }
  uVar3 = FUN_4186e0fe(&local_a8);
  uVar14 = FUN_4196453a(param_1,&local_b8,uVar3);
  local_b8 = uVar14;
  pQVar2 = (QWidget *)FUN_4186e0fe(&local_a8);
  QWidget::window(pQVar2);
  FUN_4187399e(auStack_a0,&local_b8);
  QWidget::mapTo(aQStack_98,(QPoint *)pQVar2);
  FUN_41873984(&local_80,aQStack_98);
  FUN_4186e0fe(&local_a8);
  FUN_4187399e(auStack_90,&local_b8);
  QWidget::mapToGlobal((QPoint *)local_88);
  FUN_41873984((QPointF *)&local_78,(QPoint *)local_88);
  uVar3 = QGraphicsSceneMouseEvent::button(param_2);
  uVar6 = QGraphicsSceneMouseEvent::buttons(param_2);
  uVar7 = QGraphicsSceneMouseEvent::modifiers(param_2);
  QMouseEvent::QMouseEvent
            ((QMouseEvent *)aQStack_68,iVar1,&local_b8,&local_80,(QPointF *)&local_78,uVar3,uVar6,
             uVar7);
  local_88[0] = FUN_4186e0fe(piVar12);
  pQVar2 = (QWidget *)FUN_4186e0fe(&local_a8);
  pQVar8 = (QWidget *)FUN_4186e0fe(local_b0);
  pQVar9 = (QWidget *)FUN_4186e0fe(piVar11);
  QApplicationPrivate::sendMouseEvent
            (pQVar2,(QMouseEvent *)aQStack_68,pQVar8,pQVar9,(QWidget **)local_88,pQVar13,
             SUB41(((byte)param_2[10] & 3) >> 1,0));
  FUN_4186e10c(piVar12,local_88[0]);
  iVar4 = FUN_4186e0fe(piVar12);
  local_80 = CONCAT44(local_80._4_4_,(undefined4)local_80);
  if ((iVar4 != 0) && (local_80 = CONCAT44(local_80._4_4_,(undefined4)local_80), iVar1 == 3)) {
    iVar1 = QGraphicsSceneMouseEvent::buttons(param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xb4);
      if (iVar1 != 0) {
        iVar1 = iVar1 + -8;
      }
      FUN_41966228(iVar1);
      local_78 = extraout_s0;
      local_74 = extraout_s1;
      local_70 = extraout_s2;
      local_6c = extraout_s3;
      local_80 = QGraphicsSceneMouseEvent::pos(param_2);
      iVar4 = QRectF::contains((QPointF *)&local_78);
      if (iVar4 == 0) {
LAB_41965624:
        FUN_4186e10c(pQVar13,0);
      }
      else {
        iVar4 = QGraphicsItem::acceptHoverEvents((QGraphicsItem *)(iVar1 + 8));
        if (iVar4 == 0) goto LAB_41965624;
        iVar4 = FUN_4186e0fe(local_b0);
        if (iVar4 != 0) {
          piVar11 = local_b0;
        }
        FUN_41966292(pQVar13,piVar11);
      }
      pQVar2 = (QWidget *)FUN_4186e0fe(pQVar13);
      pQVar8 = (QWidget *)FUN_4186e0fe(piVar12);
      QGraphicsSceneMouseEvent::screenPos();
      FUN_41873984((QPointF *)&local_78,&local_80);
      QApplicationPrivate::dispatchEnterLeave(pQVar2,pQVar8,(QPointF *)&local_78);
      FUN_4186e10c(piVar12,0);
      iVar4 = FUN_4186e0fe(pQVar13);
      if (iVar4 == 0) {
        QGraphicsItem::unsetCursor((QGraphicsItem *)(iVar1 + 8));
      }
    }
  }
  param_2[10] = (QGraphicsSceneMouseEvent)((byte)param_2[10] & 0xfb | local_5e & 4);
  QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_68);
  FUN_4186e0e4(&local_a8);
LAB_41965452:
  FUN_4186e0e4(local_b0);
  return;
}
