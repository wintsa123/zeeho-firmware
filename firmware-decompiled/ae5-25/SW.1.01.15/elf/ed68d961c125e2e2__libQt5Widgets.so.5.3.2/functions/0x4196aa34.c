// 功能：调用 QGraphicsScene::focusItemChanged 处理状态变化。
// 名称：FUN_4196aa34
// 地址：0x4196aa34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196aa34(int param_1,QGraphicsItem *param_2,int param_3)

{
  QGraphicsScene *pQVar1;
  QGraphicsItem *pQVar2;
  int iVar3;
  int iVar4;
  QGraphicsItem *pQVar5;
  QEvent *pQVar6;
  QGraphicsScene *this;
  undefined4 uVar7;
  QGraphicsScene aQStack_58 [4];
  QEvent aQStack_54 [12];
  QEvent aQStack_48 [12];
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this = *(QGraphicsScene **)(param_1 + 4);
  if ((param_2 != (QGraphicsItem *)0x0) &&
     (pQVar1 = (QGraphicsScene *)QGraphicsItem::scene(param_2), this != pQVar1)) {
    local_3c = 1;
    local_38 = 0x2e1;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_30 = "void QGraphicsScenePrivate::setActivePanelHelper(QGraphicsItem*, bool)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QGraphicsScene::setActivePanel: item %p must be part of this scene",param_2);
    return;
  }
  QGraphicsScene::setFocus(this,3);
  if (param_2 == (QGraphicsItem *)0x0) {
    pQVar2 = (QGraphicsItem *)0x0;
    uVar7 = 0;
  }
  else {
    pQVar2 = (QGraphicsItem *)QGraphicsItem::panel(param_2);
    if (pQVar2 == (QGraphicsItem *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0xb8);
    }
  }
  *(undefined4 *)(param_1 + 0xbc) = uVar7;
  if (*(QGraphicsItem **)(param_1 + 0xb8) == pQVar2) {
    return;
  }
  iVar3 = QGraphicsScene::isActive(this);
  if ((iVar3 == 0) && (param_3 == 0)) {
    return;
  }
  uVar7 = *(undefined4 *)(param_1 + 0xa8);
  if (*(QGraphicsItem **)(param_1 + 0xb8) == (QGraphicsItem *)0x0) {
    if ((pQVar2 != (QGraphicsItem *)0x0) && (param_3 == 0)) {
      pQVar6 = aQStack_48;
      QEvent::QEvent(pQVar6,0x19);
      QGraphicsScene::items((QGraphicsScene *)aQStack_54,this,1);
      FUN_419602ea(&local_3c,aQStack_54);
      FUN_4195fe68(aQStack_54);
      while (iVar3 = FUN_4195fff8(&local_3c), iVar3 != 0) {
        pQVar5 = *(QGraphicsItem **)local_34;
        for (; local_38 != 0; local_38 = local_38 + -1) {
          iVar3 = QGraphicsItem::isVisible(pQVar5);
          if (((iVar3 != 0) && (iVar3 = QGraphicsItem::isPanel(pQVar5), iVar3 == 0)) &&
             (iVar3 = QGraphicsItem::parentItem(pQVar5), iVar3 == 0)) {
            QGraphicsScene::sendEvent(this,pQVar5,pQVar6);
          }
        }
        local_34 = (char *)((int)local_34 + 4);
      }
      FUN_4195fe68(&local_3c);
      goto LAB_4196aaf8;
    }
  }
  else {
    iVar3 = QGraphicsItem::focusItem(*(QGraphicsItem **)(param_1 + 0xb8));
    if ((iVar3 != 0) && (iVar4 = QGraphicsScene::focusItem(this), iVar3 == iVar4)) {
      FUN_4196a95e(param_1,0,3);
    }
    pQVar6 = (QEvent *)&local_3c;
    QEvent::QEvent(pQVar6,0x19);
    QGraphicsScene::sendEvent(this,*(QGraphicsItem **)(param_1 + 0xb8),pQVar6);
LAB_4196aaf8:
    QEvent::~QEvent(pQVar6);
  }
  *(QGraphicsItem **)(param_1 + 0xb8) = pQVar2;
  QEvent::QEvent(aQStack_54,99);
  QCoreApplication::sendEvent((QObject *)this,aQStack_54);
  if (pQVar2 == (QGraphicsItem *)0x0) {
    iVar3 = QGraphicsScene::isActive(this);
    if (iVar3 == 0) goto LAB_4196abe2;
    pQVar6 = aQStack_48;
    QEvent::QEvent(pQVar6,0x18);
    QGraphicsScene::items(aQStack_58,this,1);
    FUN_419602ea(&local_3c,aQStack_58);
    FUN_4195fe68(aQStack_58);
    while (iVar3 = FUN_4195fff8(&local_3c), iVar3 != 0) {
      pQVar2 = *(QGraphicsItem **)local_34;
      for (; local_38 != 0; local_38 = local_38 + -1) {
        iVar3 = QGraphicsItem::isVisible(pQVar2);
        if (((iVar3 != 0) && (iVar3 = QGraphicsItem::isPanel(pQVar2), iVar3 == 0)) &&
           (iVar3 = QGraphicsItem::parentItem(pQVar2), iVar3 == 0)) {
          QGraphicsScene::sendEvent(this,pQVar2,pQVar6);
        }
      }
      local_34 = (char *)((int)local_34 + 4);
    }
    FUN_4195fe68(&local_3c);
  }
  else {
    pQVar6 = (QEvent *)&local_3c;
    QEvent::QEvent(pQVar6,0x18);
    QGraphicsScene::sendEvent(this,pQVar2,pQVar6);
    pQVar5 = (QGraphicsItem *)QGraphicsItem::focusItem(pQVar2);
    if (pQVar5 == (QGraphicsItem *)0x0) {
      iVar3 = QGraphicsItem::flags(pQVar2);
      if (-1 < iVar3 << 0x1d) {
        iVar3 = QGraphicsItem::isWidget(pQVar2);
        if (iVar3 != 0) {
          pQVar5 = *(QGraphicsItem **)(*(int *)(pQVar2 + 4) + 0xe0);
          do {
            iVar3 = QGraphicsWidget::focusPolicy((QGraphicsWidget *)pQVar5);
            if (iVar3 << 0x1f < 0) {
              if (pQVar5 != (QGraphicsItem *)0x0) {
                pQVar5 = pQVar5 + 8;
              }
              goto LAB_4196ab38;
            }
            pQVar5 = *(QGraphicsItem **)(*(int *)(pQVar5 + 0xc) + 0xe0);
          } while ((pQVar5 == (QGraphicsItem *)0x0) || (pQVar2 != pQVar5 + 8));
        }
        goto LAB_4196abde;
      }
    }
    else {
LAB_4196ab38:
      pQVar2 = pQVar5;
    }
    FUN_4196a95e(param_1,pQVar2,3,0);
  }
LAB_4196abde:
  QEvent::~QEvent(pQVar6);
LAB_4196abe2:
  QGraphicsScene::focusItemChanged(this,*(undefined4 *)(param_1 + 0xa8),uVar7,3);
  QEvent::~QEvent(aQStack_54);
  return;
}
