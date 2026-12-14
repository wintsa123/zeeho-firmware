// 功能：实现 dispatchEnterLeave：解析输入并执行相应处理流程；调用 QApplicationPrivate::dispatchEnterLeave、FUN_4187399e、FUN_41874168、FUN_41874142、QWidget::window，操作全局量 LAB_41871b60、LAB_41871b3e，根据条件分支处理，包含循环遍历。
// 名称：dispatchEnterLeave
// 地址：0x4187181c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::dispatchEnterLeave(QWidget*, QWidget*, QPointF const&) */

void QApplicationPrivate::dispatchEnterLeave(QWidget *param_1,QWidget *param_2,QPointF *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  QWidget *pQVar6;
  QWidget *pQVar7;
  int local_b8;
  QWidget *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined1 auStack_9c [8];
  QPoint aQStack_94 [8];
  QPointF aQStack_8c [8];
  undefined4 local_84;
  undefined4 local_80;
  QEvent aQStack_7c [12];
  QEnterEvent aQStack_70 [36];
  QPoint aQStack_4c [40];

  FUN_4187399e(auStack_9c,param_3);
  if (param_1 == (QWidget *)0x0) {
    if (param_2 == (QWidget *)0x0) {
      return;
    }
  }
  else if (param_1 == param_2) {
    return;
  }
  local_a4 = &QListData::shared_null;
  local_a0 = &QListData::shared_null;
  if (param_2 == (QWidget *)0x0) {
LAB_41871b60:
    if (param_1 != (QWidget *)0x0) {
      local_a8 = param_1;
      do {
        FUN_41874168(&local_a0,&local_a8);
        if (*(int *)(*(int *)(local_a8 + 0x14) + 8) << 0x1f < 0) break;
        local_a8 = *(QWidget **)(*(int *)(local_a8 + 4) + 8);
      } while (local_a8 != (QWidget *)0x0);
    }
  }
  else {
    local_a8 = param_2;
    if (param_1 == (QWidget *)0x0) {
LAB_41871b3e:
      do {
        FUN_41874142(&local_a4,&local_a8);
        if (*(int *)(*(int *)(local_a8 + 0x14) + 8) << 0x1f < 0) break;
        local_a8 = *(QWidget **)(*(int *)(local_a8 + 4) + 8);
      } while (local_a8 != (QWidget *)0x0);
      goto LAB_41871b60;
    }
    iVar1 = QWidget::window(param_2);
    iVar2 = QWidget::window(param_1);
    if (iVar1 != iVar2) goto LAB_41871b3e;
    iVar1 = 0;
    pQVar6 = param_1;
    while (pQVar7 = param_2, -1 < *(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f) {
      pQVar6 = *(QWidget **)(*(int *)(pQVar6 + 4) + 8);
      if (pQVar6 == (QWidget *)0x0) {
        iVar2 = 0;
        goto LAB_4187188a;
      }
      iVar1 = iVar1 + 1;
    }
    iVar2 = 0;
LAB_4187188a:
    while ((-1 < *(int *)(*(int *)(pQVar7 + 0x14) + 8) << 0x1f &&
           (*(QWidget **)(*(int *)(pQVar7 + 4) + 8) != (QWidget *)0x0))) {
      iVar2 = iVar2 + 1;
      pQVar7 = *(QWidget **)(*(int *)(pQVar7 + 4) + 8);
    }
    pQVar6 = param_1;
    for (iVar3 = iVar1; iVar2 < iVar3; iVar3 = iVar3 + -1) {
      pQVar6 = *(QWidget **)(*(int *)(pQVar6 + 4) + 8);
    }
    pQVar7 = param_2;
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    for (; iVar1 < iVar2; iVar2 = iVar2 + -1) {
      pQVar7 = *(QWidget **)(*(int *)(pQVar7 + 4) + 8);
    }
    for (; (-1 < *(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f && (pQVar6 != pQVar7));
        pQVar6 = *(QWidget **)(*(int *)(pQVar6 + 4) + 8)) {
      pQVar7 = *(QWidget **)(*(int *)(pQVar7 + 4) + 8);
    }
    for (; local_a8 != pQVar7; local_a8 = *(QWidget **)(*(int *)(local_a8 + 4) + 8)) {
      FUN_41874142(&local_a4,&local_a8);
    }
    for (local_a8 = param_1; local_a8 != pQVar6;
        local_a8 = *(QWidget **)(*(int *)(local_a8 + 4) + 8)) {
      FUN_41874168(&local_a0,&local_a8);
    }
  }
  QEvent::QEvent(aQStack_7c,0xb);
  for (iVar1 = 0; iVar2 = FUN_41873a28(&local_a4), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    puVar4 = (undefined4 *)FUN_41873a32(&local_a4,iVar1);
    local_a8 = (QWidget *)*puVar4;
    iVar2 = QApplication::activeModalWidget();
    if ((iVar2 == 0) || (iVar2 = tryModalHelper(local_a8,(QWidget **)0x0), iVar2 != 0)) {
      QCoreApplication::sendEvent((QObject *)local_a8,aQStack_7c);
      iVar2 = FUN_418739be(local_a8,0x4a);
      if (iVar2 != 0) {
        iVar2 = QApplication::activePopupWidget();
        if (iVar2 != 0) {
          iVar2 = QApplication::activePopupWidget();
          iVar3 = QWidget::window(local_a8);
          if (iVar2 != iVar3) goto LAB_41871930;
        }
        local_84 = 0xbf800000;
        local_80 = 0xbf800000;
        QWidget::mapFromGlobal((QPoint *)aQStack_8c);
        FUN_41873984(aQStack_70,(QPoint *)aQStack_8c);
        uVar5 = QGuiApplication::keyboardModifiers();
        QHoverEvent::QHoverEvent((QHoverEvent *)aQStack_4c,0x80,&local_84,aQStack_70,uVar5);
        notify_helper(*(QObject **)(QCoreApplication::self + 4),(QEvent *)local_a8);
        QHoverEvent::~QHoverEvent((QHoverEvent *)aQStack_4c);
      }
    }
LAB_41871930:
  }
  if (local_a0[3] != local_a0[2]) {
    FUN_418744e2(&local_a0);
    QWidget::window((QWidget *)local_a0[local_a0[2] + 4]);
    QWidget::mapFromGlobal(aQStack_94);
    for (local_b8 = 0; iVar1 = FUN_41873a28(&local_a0), local_b8 < iVar1; local_b8 = local_b8 + 1) {
      puVar4 = (undefined4 *)FUN_41873a32(&local_a0,local_b8);
      local_a8 = (QWidget *)*puVar4;
      iVar1 = QApplication::activeModalWidget();
      if ((iVar1 == 0) || (iVar1 = tryModalHelper(local_a8,(QWidget **)0x0), iVar1 != 0)) {
        QWidget::mapFromGlobal(aQStack_4c);
        FUN_41873984(aQStack_8c,aQStack_4c);
        FUN_41873984(aQStack_4c,aQStack_94);
        QEnterEvent::QEnterEvent(aQStack_70,aQStack_8c,(QPointF *)aQStack_4c,param_3);
        QCoreApplication::sendEvent((QObject *)local_a8,(QEvent *)aQStack_70);
        iVar1 = FUN_418739be(local_a8,0x4a);
        if (iVar1 != 0) {
          iVar1 = QApplication::activePopupWidget();
          if (iVar1 != 0) {
            iVar1 = QApplication::activePopupWidget();
            iVar2 = QWidget::window(local_a8);
            if (iVar1 != iVar2) goto LAB_41871a12;
          }
          local_84 = 0xbf800000;
          local_80 = 0xbf800000;
          uVar5 = QGuiApplication::keyboardModifiers();
          QHoverEvent::QHoverEvent((QHoverEvent *)aQStack_4c,0x7f,aQStack_8c,&local_84,uVar5);
          notify_helper(*(QObject **)(QCoreApplication::self + 4),(QEvent *)local_a8);
          QHoverEvent::~QHoverEvent((QHoverEvent *)aQStack_4c);
        }
LAB_41871a12:
        QEnterEvent::~QEnterEvent(aQStack_70);
      }
    }
  }
  if (param_1 == (QWidget *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = isAlien(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_418739be(param_1,0x67);
    }
  }
  pQVar6 = (QWidget *)0x0;
  for (iVar2 = 0; iVar3 = FUN_41873a28(&local_a4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
    puVar4 = (undefined4 *)FUN_41873a32(&local_a4,iVar2);
    pQVar7 = (QWidget *)*puVar4;
    local_a8 = pQVar7;
    iVar3 = isAlien(pQVar7);
    if (iVar3 == 0) break;
    iVar3 = FUN_418739be(pQVar7,0x26);
    if (iVar3 != 0) {
      iVar3 = *(int *)(local_a8 + 4);
      do {
        pQVar6 = *(QWidget **)(iVar3 + 8);
        if (pQVar6 == (QWidget *)0x0) break;
        iVar3 = *(int *)(pQVar6 + 4);
      } while ((int)((uint)*(byte *)(iVar3 + 0xa2) << 0x1d) < 0);
    }
  }
  if (pQVar6 == (QWidget *)0x0) {
LAB_41871ac4:
    if (iVar1 == 0) goto LAB_41871ac6;
  }
  else {
    if (iVar1 == 0) {
LAB_41871aa8:
      pQVar7 = (QWidget *)QWidget::window(pQVar6);
      iVar2 = QWidget::graphicsProxyWidget(pQVar7);
      if (iVar2 == 0) {
        pQVar7 = (QWidget *)QApplication::desktop();
        if (param_1 != pQVar7) {
          pQVar7 = pQVar6;
        }
        FUN_4189378c(pQVar7,1);
      }
      goto LAB_41871ac4;
    }
    iVar2 = QWidget::effectiveWinId();
    iVar3 = QWidget::effectiveWinId();
    if (iVar2 != iVar3) goto LAB_41871aa8;
  }
  while ((-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f &&
         (iVar1 = QWidget::isEnabled(), iVar1 == 0))) {
    param_1 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
  }
  pQVar6 = (QWidget *)QWidget::window(param_1);
  iVar1 = QWidget::graphicsProxyWidget(pQVar6);
  if (iVar1 == 0) {
    FUN_4189378c(param_1,1);
  }
  else {
    iVar1 = QWidgetPrivate::nearestGraphicsProxyWidget(param_1);
    QWidget::cursor();
    QGraphicsItem::setCursor((QGraphicsItem *)(iVar1 + 8),(QCursor *)aQStack_4c);
    QCursor::~QCursor((QCursor *)aQStack_4c);
  }
LAB_41871ac6:
  QEvent::~QEvent(aQStack_7c);
  FUN_41873d92(&local_a0);
  FUN_41873d92(&local_a4);
  return;
}
