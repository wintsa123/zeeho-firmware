// 功能：实现 processEvent：解析输入并执行相应处理流程；调用 QWidgetTextControl::processEvent、FUN_4186e10c、FUN_4186e0fe、QGraphicsSceneEvent::widget、FUN_4190cd5a，操作全局量 LAB_4190d058、LAB_4190d1b8，按多分支选择处理路径，读写参数对象字段。
// 名称：processEvent
// 地址：0x4190d040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::processEvent(QEvent*, QMatrix const&, QWidget*) */

void __thiscall
QWidgetTextControl::processEvent
          (QWidgetTextControl *this,QEvent *param_1,QMatrix *param_2,QWidget *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QEvent QVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  iVar6 = *(int *)(this + 4);
  if (*(int *)(iVar6 + 0x5c) == 0) {
    QVar3 = (QEvent)((byte)param_1[10] & 0xfb);
    goto LAB_4190d058;
  }
  iVar7 = iVar6 + 0x7c;
  FUN_4186e10c(iVar7,param_3);
  iVar1 = FUN_4186e0fe(iVar7);
  if ((iVar1 == 0) && (*(ushort *)(param_1 + 8) - 0x9b < 0xd)) {
    uVar2 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
    FUN_4186e10c(iVar7,uVar2);
  }
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  if (uVar4 == 0x53) {
    FUN_4190cd5a(iVar6,param_1);
    return;
  }
  if (uVar4 < 0x54) {
    if (uVar4 < 10) {
      if (uVar4 < 2) {
        return;
      }
      switch(uVar4) {
      case 2:
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        FUN_4187399e(auStack_40,param_1 + 0x14);
        puVar10 = &local_30;
        QMatrix::map((QPoint *)&local_38);
        puVar5 = &local_28;
        FUN_41873984(puVar5,(QPoint *)&local_38);
        uVar9 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 0x30);
        FUN_4187399e(puVar10,param_1 + 0x24);
        goto LAB_4190d1b8;
      case 3:
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        FUN_4187399e(auStack_40,param_1 + 0x14);
        puVar10 = &local_30;
        QMatrix::map((QPoint *)&local_38);
        puVar5 = &local_28;
        FUN_41873984(puVar5,(QPoint *)&local_38);
        uVar9 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 0x30);
        FUN_4187399e(puVar10,param_1 + 0x24);
        goto LAB_4190d250;
      case 4:
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        FUN_4187399e(auStack_40,param_1 + 0x14);
        puVar10 = &local_30;
        QMatrix::map((QPoint *)&local_38);
        puVar5 = &local_28;
        FUN_41873984(puVar5,(QPoint *)&local_38);
        uVar9 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 0x30);
        FUN_4187399e(puVar10,param_1 + 0x24);
        goto LAB_4190d2a0;
      case 5:
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        FUN_4187399e(auStack_40,param_1 + 0x14);
        puVar10 = &local_30;
        QMatrix::map((QPoint *)&local_38);
        puVar5 = &local_28;
        FUN_41873984(puVar5,(QPoint *)&local_38);
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 0x30);
        FUN_4187399e(puVar10,param_1 + 0x24);
        break;
      case 6:
        FUN_4190c65a(iVar6,param_1);
        return;
      default:
        return;
      case 8:
      case 9:
        FUN_4190b8ea(iVar6,param_1);
        return;
      }
      goto LAB_4190d3f2;
    }
    if (0xc < (uVar4 - 0x33 & 0xffff)) {
      return;
    }
    switch(uVar4 - 0x33) {
    case 0:
      if (-1 < *(int *)(iVar6 + 0x5c) << 0x1b) {
        return;
      }
      iVar6 = QKeyEvent::modifiers();
      if (((iVar6 != 0) && (iVar6 = QKeyEvent::modifiers(), iVar6 != 0x2000000)) &&
         (iVar6 = QKeyEvent::modifiers(), iVar6 != 0x20000000)) {
        return;
      }
      if (0xffffff < *(int *)(param_1 + 0x18)) {
        uVar4 = *(int *)(param_1 + 0x18) + 0xfeffffff;
        if (0x14 < uVar4) {
          return;
        }
        uVar4 = 1 << (uVar4 & 0xff) & 0x1f805d;
        goto joined_r0x4190d5ca;
      }
      goto LAB_4190d2de;
    default:
      return;
    case 9:
      iVar6 = FUN_41909cca(iVar6,param_1,*(undefined4 *)(param_1 + 0x28));
      break;
    case 10:
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      FUN_4187399e(&local_38,param_1 + 0xc);
      QMatrix::map((QPoint *)&local_30);
      FUN_41873984(&local_28,(QPoint *)&local_30);
      iVar6 = FUN_4190a682(iVar6,param_1,uVar2,&local_28);
      break;
    case 0xb:
      goto switchD_4190d0e0_caseD_b;
    case 0xc:
      uVar8 = *(undefined4 *)(param_1 + 0x28);
      FUN_4187399e(&local_38,param_1 + 0xc);
      QMatrix::map((QPoint *)&local_30);
      FUN_41873984(&local_28,(QPoint *)&local_30);
      uVar9 = *(undefined4 *)(param_1 + 0x20);
      uVar2 = QDropEvent::source();
      iVar6 = FUN_4190ccb8(iVar6,uVar8,&local_28,uVar9,uVar2);
    }
    if (iVar6 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
LAB_4190d2de:
    QVar3 = (QEvent)((byte)param_1[10] | 4);
LAB_4190d058:
    param_1[10] = QVar3;
    return;
  }
  if (uVar4 == 0x62) {
    *(char *)(iVar6 + 0xb1) = (char)(((byte)param_1[10] & 7) >> 2);
    return;
  }
  if (0xc < (uVar4 - 0x9b & 0xffff)) {
    return;
  }
  switch(uVar4 - 0x9b) {
  case 0:
    uVar2 = QGraphicsSceneMouseEvent::button((QGraphicsSceneMouseEvent *)param_1);
    local_38 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_1);
    puVar10 = &local_28;
    local_30 = QMatrix::map((QPointF *)param_2);
    uVar8 = QGraphicsSceneMouseEvent::modifiers((QGraphicsSceneMouseEvent *)param_1);
    uVar9 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)param_1);
    QGraphicsSceneMouseEvent::screenPos();
    puVar5 = &local_30;
    goto LAB_4190d3f2;
  case 1:
    uVar2 = QGraphicsSceneMouseEvent::button((QGraphicsSceneMouseEvent *)param_1);
    local_38 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_1);
    puVar10 = &local_28;
    local_30 = QMatrix::map((QPointF *)param_2);
    uVar9 = QGraphicsSceneMouseEvent::modifiers((QGraphicsSceneMouseEvent *)param_1);
    uVar8 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)param_1);
    QGraphicsSceneMouseEvent::screenPos();
    puVar5 = &local_30;
LAB_4190d1b8:
    FUN_4190c042(iVar6,param_1,uVar2,puVar5,uVar9,uVar8,puVar10);
    return;
  case 2:
    uVar2 = QGraphicsSceneMouseEvent::button((QGraphicsSceneMouseEvent *)param_1);
    local_38 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_1);
    puVar10 = &local_28;
    local_30 = QMatrix::map((QPointF *)param_2);
    uVar9 = QGraphicsSceneMouseEvent::modifiers((QGraphicsSceneMouseEvent *)param_1);
    uVar8 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)param_1);
    QGraphicsSceneMouseEvent::screenPos();
    puVar5 = &local_30;
LAB_4190d250:
    FUN_4190c85c(iVar6,param_1,uVar2,puVar5,uVar9,uVar8,puVar10);
    return;
  case 3:
    uVar2 = QGraphicsSceneMouseEvent::button((QGraphicsSceneMouseEvent *)param_1);
    local_38 = QGraphicsSceneMouseEvent::pos((QGraphicsSceneMouseEvent *)param_1);
    puVar10 = &local_28;
    local_30 = QMatrix::map((QPointF *)param_2);
    uVar9 = QGraphicsSceneMouseEvent::modifiers((QGraphicsSceneMouseEvent *)param_1);
    uVar8 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)param_1);
    QGraphicsSceneMouseEvent::screenPos();
    puVar5 = &local_30;
LAB_4190d2a0:
    FUN_4190c2f0(iVar6,param_1,uVar2,puVar5,uVar9,uVar8,puVar10);
    return;
  case 4:
    QGraphicsSceneContextMenuEvent::screenPos();
    local_30 = QGraphicsSceneContextMenuEvent::pos((QGraphicsSceneContextMenuEvent *)param_1);
    QMatrix::map((QPointF *)param_2);
    break;
  case 6:
    uVar2 = 0;
    local_38 = QGraphicsSceneHoverEvent::pos((QGraphicsSceneHoverEvent *)param_1);
    puVar10 = &local_28;
    local_30 = QMatrix::map((QPointF *)param_2);
    uVar8 = QGraphicsSceneHoverEvent::modifiers((QGraphicsSceneHoverEvent *)param_1);
    QGraphicsSceneHoverEvent::screenPos();
    puVar5 = &local_30;
    uVar9 = 0;
LAB_4190d3f2:
    FUN_4190caac(iVar6,param_1,uVar2,puVar5,uVar8,uVar9,puVar10);
    return;
  case 9:
    uVar2 = QGraphicsSceneDragDropEvent::mimeData((QGraphicsSceneDragDropEvent *)param_1);
    iVar6 = FUN_41909cca(iVar6,param_1,uVar2);
    goto LAB_4190d506;
  case 10:
    uVar2 = QGraphicsSceneDragDropEvent::mimeData((QGraphicsSceneDragDropEvent *)param_1);
    local_30 = QGraphicsSceneDragDropEvent::pos((QGraphicsSceneDragDropEvent *)param_1);
    local_28 = QMatrix::map((QPointF *)param_2);
    iVar6 = FUN_4190a682(iVar6,param_1,uVar2,&local_28);
LAB_4190d506:
    if (iVar6 != 0) {
      QGraphicsSceneDragDropEvent::acceptProposedAction((QGraphicsSceneDragDropEvent *)param_1);
    }
    break;
  case 0xb:
switchD_4190d0e0_caseD_b:
    FUN_4190a634(iVar6);
    break;
  case 0xc:
    uVar2 = QGraphicsSceneDragDropEvent::mimeData((QGraphicsSceneDragDropEvent *)param_1);
    local_30 = QGraphicsSceneDragDropEvent::pos((QGraphicsSceneDragDropEvent *)param_1);
    local_28 = QMatrix::map((QPointF *)param_2);
    uVar9 = QGraphicsSceneDragDropEvent::dropAction((QGraphicsSceneDragDropEvent *)param_1);
    uVar8 = QGraphicsSceneDragDropEvent::source((QGraphicsSceneDragDropEvent *)param_1);
    uVar4 = FUN_4190ccb8(iVar6,uVar2,&local_28,uVar9,uVar8);
joined_r0x4190d5ca:
    if (uVar4 == 0) {
      return;
    }
    goto LAB_4190d2de;
  }
  return;
}
