// 功能：QToolButton：显示 Menu。
// 名称：showMenu
// 地址：0x41904c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::showMenu() */

void __thiscall QToolButton::showMenu(QToolButton *this)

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
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  QAbstractButton *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar13 = *(int *)(this + 4);
  iVar11 = FUN_41904232(iVar13);
  bVar2 = *(byte *)(iVar13 + 0x164);
  if (iVar11 == 0) {
    *(byte *)(iVar13 + 0x164) = bVar2 & 0xfb;
    return;
  }
  if ((int)((uint)bVar2 << 0x1d) < 0) {
    return;
  }
  *(byte *)(iVar13 + 0x164) = bVar2 | 4;
  QWidget::repaint((QWidget *)this);
  QBasicTimer::stop();
  this_01 = *(QAbstractButton **)(iVar13 + 4);
  QBasicTimer::stop();
  if ((-1 < (int)((uint)*(byte *)(iVar13 + 0x164) << 0x1d)) &&
     (-1 < (int)((uint)*(byte *)(iVar13 + 0x110) << 0x1b))) {
    return;
  }
  local_60 = 0;
  uStack_5c = 0;
  *(byte *)(iVar13 + 0x164) = *(byte *)(iVar13 + 0x164) | 4;
  pQVar3 = (QAction *)FUN_4186e0fe(iVar13 + 0x148);
  if (pQVar3 == (QAction *)0x0) {
    if ((*(QAction **)(iVar13 + 0x168) == (QAction *)0x0) ||
       (iVar11 = QAction::menu(*(QAction **)(iVar13 + 0x168)), iVar11 == 0)) {
      pQVar9 = operator_new(0x18);
      QMenu::QMenu(pQVar9,(QWidget *)this_01);
      FUN_4186e10c(&local_60,pQVar9);
      for (iVar11 = 0;
          iVar11 < *(int *)(*(int *)(iVar13 + 0xe4) + 0xc) - *(int *)(*(int *)(iVar13 + 0xe4) + 8);
          iVar11 = iVar11 + 1) {
        pQVar3 = (QAction *)FUN_4186e0fe(&local_60);
        QWidget::addAction(pQVar3);
      }
      bVar1 = true;
    }
    else {
      uVar4 = QAction::menu(*(QAction **)(iVar13 + 0x168));
      FUN_4186e10c(&local_60,uVar4);
      bVar1 = false;
    }
  }
  else {
    uVar4 = QAction::menu(pQVar3);
    FUN_4186e10c(&local_60,uVar4);
    bVar1 = false;
  }
  bVar2 = QAbstractButton::autoRepeat(this_01);
  *(byte *)(iVar13 + 0x164) = *(byte *)(iVar13 + 0x164) & 0xef | (bVar2 & 1) << 4;
  QAbstractButton::setAutoRepeat(this_01,false);
  this_00 = (QToolBar *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
  if (this_00 == (QToolBar *)0x0) {
    iVar11 = 1;
  }
  else {
    iVar5 = QToolBar::orientation(this_00);
    iVar11 = 0;
    if (iVar5 != 2) {
      iVar11 = 1;
    }
  }
  local_58 = 0;
  local_54 = 0;
  QApplication::desktop();
  QDesktopWidget::availableGeometry((QWidget *)&local_38);
  pcVar6 = (char *)FUN_4186e0fe(&local_60);
  iVar5 = QObject::receivers(pcVar6);
  if (iVar5 == 0) {
    piVar7 = (int *)FUN_4186e0fe(&local_60);
    (**(code **)(*piVar7 + 0x38))(&local_50,piVar7);
    iVar5 = iStack_4c;
    iVar14 = local_50;
  }
  else {
    iVar5 = -1;
    iVar14 = -1;
  }
  iVar12 = *(int *)(this_01 + 0x14);
  iVar15 = *(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x10);
  if (iVar11 == 0) {
    iVar5 = QWidget::layoutDirection();
    iStack_44 = iVar11;
    local_3c = (QAbstractButton *)iVar11;
    if (iVar5 == 1) {
      local_48 = iVar11;
      QWidget::mapToGlobal((QPoint *)&local_40);
      if (local_38 < local_40 - iVar14) {
        local_40 = iVar11;
        QWidget::mapToGlobal((QPoint *)&local_68);
        local_54 = iStack_64;
        goto LAB_4190497e;
      }
LAB_41904b62:
      local_40 = iVar15;
    }
    else {
      local_48 = iVar15;
      QWidget::mapToGlobal((QPoint *)&local_40);
      if (local_40 + iVar14 <= local_30) goto LAB_41904b62;
      local_40 = -iVar14;
    }
    QWidget::mapToGlobal((QPoint *)&local_68);
  }
  else {
    iVar16 = *(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14);
    iVar11 = QWidget::layoutDirection();
    iVar12 = (local_2c - local_34) + 1;
    local_48 = 0;
    iStack_44 = iVar16;
    if (iVar11 == 1) {
      QWidget::mapToGlobal((QPoint *)&local_40);
      if (iVar12 < (int)local_3c + iVar5) {
        local_3c = (QAbstractButton *)-iVar5;
      }
      else {
        local_3c = (QAbstractButton *)iVar16;
      }
      local_40 = iVar15;
      QWidget::mapToGlobal((QPoint *)&local_68);
      local_54 = iStack_64;
LAB_4190497e:
      local_58 = local_68 - iVar14;
      goto LAB_41904984;
    }
    QWidget::mapToGlobal((QPoint *)&local_40);
    local_40 = 0;
    if (iVar12 < (int)local_3c + iVar5) {
      local_3c = (QAbstractButton *)-iVar5;
    }
    else {
      local_3c = (QAbstractButton *)iVar16;
    }
    QWidget::mapToGlobal((QPoint *)&local_68);
  }
  local_58 = local_68;
  local_54 = iStack_64;
LAB_41904984:
  iVar11 = local_30 - iVar14;
  if (local_58 <= local_30 - iVar14) {
    iVar11 = local_58;
  }
  if (iVar11 < local_38) {
    local_58 = local_38;
  }
  else {
    local_58 = iVar11;
  }
  local_54 = local_54 + 1;
  local_40 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this_01);
  local_3c = this_01;
  pQVar8 = (QWidget *)FUN_4186e0fe(&local_60);
  QMenu::setNoReplayFor(pQVar8);
  if (!bVar1) {
    uVar4 = FUN_4186e0fe(&local_60);
    QObject::connect((Connection *)&local_48,uVar4,"2triggered(QAction*)",this_01,
                     "1_q_menuTriggered(QAction*)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_48);
  }
  uVar4 = FUN_4186e0fe(&local_60);
  QObject::connect((Connection *)&local_48,uVar4,"2aboutToHide()",this_01,"1_q_updateButtonDown()",0
                  );
  QMetaObject::Connection::~Connection((Connection *)&local_48);
  iVar11 = FUN_4186e0fe(&local_60);
  FUN_4186e10c(*(int *)(iVar11 + 4) + 0x150,this_01);
  iVar11 = FUN_4186e0fe(&local_60);
  FUN_4186e10c(*(int *)(iVar11 + 4) + 0x158,*(undefined4 *)(iVar13 + 0x168));
  QWidget::actions();
  iVar11 = *(int *)(iVar13 + 0x16c);
  *(int *)(iVar13 + 0x16c) = local_48;
  local_48 = iVar11;
  FUN_4188acdc((Connection *)&local_48);
  pQVar9 = (QMenu *)FUN_4186e0fe(&local_60);
  QMenu::exec(pQVar9,(QPoint *)&local_58,(QAction *)0x0);
  iVar11 = FUN_4186e0fe(&local_40);
  if (iVar11 == 0) {
    FUN_4186e0e4(&local_40);
  }
  else {
    pQVar10 = (QObject *)FUN_4186e0fe(&local_60);
    QObject::disconnect(pQVar10,"2aboutToHide()",(QObject *)this_01,"1_q_updateButtonDown()");
    if (bVar1) {
      piVar7 = (int *)FUN_4186e0fe(&local_60);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))();
      }
    }
    else {
      pQVar10 = (QObject *)FUN_4186e0fe(&local_60);
      QObject::disconnect(pQVar10,"2triggered(QAction*)",(QObject *)this_01,
                          "1_q_menuTriggered(QAction*)");
    }
    local_48 = *(int *)(iVar13 + 0x16c);
    *(undefined4 **)(iVar13 + 0x16c) = &QListData::shared_null;
    FUN_4188acdc(&local_48);
    if ((int)((uint)*(byte *)(iVar13 + 0x164) << 0x1b) < 0) {
      QAbstractButton::setAutoRepeat(this_01,true);
    }
    FUN_4186e0e4(&local_40);
  }
  FUN_4186e0e4(&local_60);
  return;
}
