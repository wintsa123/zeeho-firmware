// 功能：QToolButton：处理定时器事件。
// 名称：timerEvent
// 地址：0x41904e24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::timerEvent(QTimerEvent*) */

void __thiscall QToolButton::timerEvent(QToolButton *this,QTimerEvent *param_1)

{
  bool bVar1;
  byte bVar2;
  QAction *pQVar3;
  undefined4 uVar4;
  QToolBar *this_00;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  QWidget *pQVar8;
  QMenu *pQVar9;
  QObject *pQVar10;
  int iVar11;
  int iVar12;
  QAbstractButton *this_01;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  QAbstractButton *pQStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];

  iVar12 = *(int *)(this + 4);
  if (*(int *)(param_1 + 0xc) != *(int *)(iVar12 + 0x150)) {
    puVar17 = auStack_28 + 0x10;
    iVar12 = *(int *)(this + 4);
    if (*(int *)(param_1 + 0xc) == *(int *)(iVar12 + 0x118)) {
      QBasicTimer::start(iVar12 + 0x118,*(QObject **)(iVar12 + 0x124));
      if ((int)((uint)*(byte *)(iVar12 + 0x110) << 0x1b) < 0) {
        FUN_418c017c(puVar17,this);
        (**(code **)(*(int *)this + 0xd0))(this);
        iVar15 = FUN_4186e0fe(puVar17);
        if (iVar15 != 0) {
          FUN_418bf474(iVar12);
          iVar15 = FUN_4186e0fe(puVar17);
          if (iVar15 != 0) {
            FUN_418bf308(iVar12);
            iVar15 = FUN_4186e0fe(puVar17);
            if (iVar15 != 0) {
              FUN_418bf362(iVar12);
            }
          }
        }
        FUN_4186e0e4(puVar17);
      }
    }
    else if (*(int *)(param_1 + 0xc) == *(int *)(iVar12 + 0x11c)) {
      QBasicTimer::stop();
      FUN_418bfa76(iVar12);
    }
    return;
  }
  this_01 = *(QAbstractButton **)(iVar12 + 4);
  QBasicTimer::stop();
  if ((-1 < (int)((uint)*(byte *)(iVar12 + 0x164) << 0x1d)) &&
     (-1 < (int)((uint)*(byte *)(iVar12 + 0x110) << 0x1b))) {
    return;
  }
  uStack_60 = 0;
  uStack_5c = 0;
  *(byte *)(iVar12 + 0x164) = *(byte *)(iVar12 + 0x164) | 4;
  pQVar3 = (QAction *)FUN_4186e0fe(iVar12 + 0x148);
  if (pQVar3 == (QAction *)0x0) {
    if ((*(QAction **)(iVar12 + 0x168) == (QAction *)0x0) ||
       (iVar15 = QAction::menu(*(QAction **)(iVar12 + 0x168)), iVar15 == 0)) {
      pQVar9 = operator_new(0x18);
      QMenu::QMenu(pQVar9,(QWidget *)this_01);
      FUN_4186e10c(&uStack_60,pQVar9);
      for (iVar15 = 0;
          iVar15 < *(int *)(*(int *)(iVar12 + 0xe4) + 0xc) - *(int *)(*(int *)(iVar12 + 0xe4) + 8);
          iVar15 = iVar15 + 1) {
        pQVar3 = (QAction *)FUN_4186e0fe(&uStack_60);
        QWidget::addAction(pQVar3);
      }
      bVar1 = true;
    }
    else {
      uVar4 = QAction::menu(*(QAction **)(iVar12 + 0x168));
      FUN_4186e10c(&uStack_60,uVar4);
      bVar1 = false;
    }
  }
  else {
    uVar4 = QAction::menu(pQVar3);
    FUN_4186e10c(&uStack_60,uVar4);
    bVar1 = false;
  }
  bVar2 = QAbstractButton::autoRepeat(this_01);
  *(byte *)(iVar12 + 0x164) = *(byte *)(iVar12 + 0x164) & 0xef | (bVar2 & 1) << 4;
  QAbstractButton::setAutoRepeat(this_01,false);
  this_00 = (QToolBar *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
  if (this_00 == (QToolBar *)0x0) {
    iVar15 = 1;
  }
  else {
    iVar5 = QToolBar::orientation(this_00);
    iVar15 = 0;
    if (iVar5 != 2) {
      iVar15 = 1;
    }
  }
  iStack_58 = 0;
  iStack_54 = 0;
  QApplication::desktop();
  QDesktopWidget::availableGeometry((QWidget *)&iStack_38);
  pcVar6 = (char *)FUN_4186e0fe(&uStack_60);
  iVar5 = QObject::receivers(pcVar6);
  if (iVar5 == 0) {
    piVar7 = (int *)FUN_4186e0fe(&uStack_60);
    (**(code **)(*piVar7 + 0x38))(&iStack_50,piVar7);
    iVar5 = iStack_4c;
    iVar13 = iStack_50;
  }
  else {
    iVar5 = -1;
    iVar13 = -1;
  }
  iVar11 = *(int *)(this_01 + 0x14);
  iVar14 = *(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x10);
  if (iVar15 == 0) {
    iVar5 = QWidget::layoutDirection();
    iStack_44 = iVar15;
    pQStack_3c = (QAbstractButton *)iVar15;
    if (iVar5 == 1) {
      iStack_48 = iVar15;
      QWidget::mapToGlobal((QPoint *)&iStack_40);
      if (iStack_38 < iStack_40 - iVar13) {
        iStack_40 = iVar15;
        QWidget::mapToGlobal((QPoint *)&iStack_68);
        iStack_54 = iStack_64;
        goto LAB_4190497e;
      }
LAB_41904b62:
      iStack_40 = iVar14;
    }
    else {
      iStack_48 = iVar14;
      QWidget::mapToGlobal((QPoint *)&iStack_40);
      if (iStack_40 + iVar13 <= iStack_30) goto LAB_41904b62;
      iStack_40 = -iVar13;
    }
    QWidget::mapToGlobal((QPoint *)&iStack_68);
  }
  else {
    iVar16 = *(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14);
    iVar15 = QWidget::layoutDirection();
    iVar11 = (iStack_2c - iStack_34) + 1;
    iStack_48 = 0;
    iStack_44 = iVar16;
    if (iVar15 == 1) {
      QWidget::mapToGlobal((QPoint *)&iStack_40);
      if (iVar11 < (int)pQStack_3c + iVar5) {
        pQStack_3c = (QAbstractButton *)-iVar5;
      }
      else {
        pQStack_3c = (QAbstractButton *)iVar16;
      }
      iStack_40 = iVar14;
      QWidget::mapToGlobal((QPoint *)&iStack_68);
      iStack_54 = iStack_64;
LAB_4190497e:
      iStack_58 = iStack_68 - iVar13;
      goto LAB_41904984;
    }
    QWidget::mapToGlobal((QPoint *)&iStack_40);
    iStack_40 = 0;
    if (iVar11 < (int)pQStack_3c + iVar5) {
      pQStack_3c = (QAbstractButton *)-iVar5;
    }
    else {
      pQStack_3c = (QAbstractButton *)iVar16;
    }
    QWidget::mapToGlobal((QPoint *)&iStack_68);
  }
  iStack_58 = iStack_68;
  iStack_54 = iStack_64;
LAB_41904984:
  iVar15 = iStack_30 - iVar13;
  if (iStack_58 <= iStack_30 - iVar13) {
    iVar15 = iStack_58;
  }
  if (iVar15 < iStack_38) {
    iStack_58 = iStack_38;
  }
  else {
    iStack_58 = iVar15;
  }
  iStack_54 = iStack_54 + 1;
  iStack_40 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this_01);
  pQStack_3c = this_01;
  pQVar8 = (QWidget *)FUN_4186e0fe(&uStack_60);
  QMenu::setNoReplayFor(pQVar8);
  if (!bVar1) {
    uVar4 = FUN_4186e0fe(&uStack_60);
    QObject::connect((Connection *)&iStack_48,uVar4,"2triggered(QAction*)",this_01,
                     "1_q_menuTriggered(QAction*)",0);
    QMetaObject::Connection::~Connection((Connection *)&iStack_48);
  }
  uVar4 = FUN_4186e0fe(&uStack_60);
  QObject::connect((Connection *)&iStack_48,uVar4,"2aboutToHide()",this_01,"1_q_updateButtonDown()",
                   0);
  QMetaObject::Connection::~Connection((Connection *)&iStack_48);
  iVar15 = FUN_4186e0fe(&uStack_60);
  FUN_4186e10c(*(int *)(iVar15 + 4) + 0x150,this_01);
  iVar15 = FUN_4186e0fe(&uStack_60);
  FUN_4186e10c(*(int *)(iVar15 + 4) + 0x158,*(undefined4 *)(iVar12 + 0x168));
  QWidget::actions();
  iVar15 = *(int *)(iVar12 + 0x16c);
  *(int *)(iVar12 + 0x16c) = iStack_48;
  iStack_48 = iVar15;
  FUN_4188acdc((Connection *)&iStack_48);
  pQVar9 = (QMenu *)FUN_4186e0fe(&uStack_60);
  QMenu::exec(pQVar9,(QPoint *)&iStack_58,(QAction *)0x0);
  iVar15 = FUN_4186e0fe(&iStack_40);
  if (iVar15 == 0) {
    FUN_4186e0e4(&iStack_40);
  }
  else {
    pQVar10 = (QObject *)FUN_4186e0fe(&uStack_60);
    QObject::disconnect(pQVar10,"2aboutToHide()",(QObject *)this_01,"1_q_updateButtonDown()");
    if (bVar1) {
      piVar7 = (int *)FUN_4186e0fe(&uStack_60);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))();
      }
    }
    else {
      pQVar10 = (QObject *)FUN_4186e0fe(&uStack_60);
      QObject::disconnect(pQVar10,"2triggered(QAction*)",(QObject *)this_01,
                          "1_q_menuTriggered(QAction*)");
    }
    iStack_48 = *(int *)(iVar12 + 0x16c);
    *(undefined4 **)(iVar12 + 0x16c) = &QListData::shared_null;
    FUN_4188acdc(&iStack_48);
    if ((int)((uint)*(byte *)(iVar12 + 0x164) << 0x1b) < 0) {
      QAbstractButton::setAutoRepeat(this_01,true);
    }
    FUN_4186e0e4(&iStack_40);
  }
  FUN_4186e0e4(&uStack_60);
  return;
}
