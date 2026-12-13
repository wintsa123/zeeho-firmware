// 功能：QTabBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f909a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTabBar::paintEvent(QPaintEvent*) */

void QTabBar::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_19c;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_17c;
  undefined4 uStack_178;
  QPainter aQStack_174 [4];
  QPaintEvent *local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  int iStack_160;
  int local_15c;
  QStyleOptionTabBarBase aQStack_158 [12];
  int local_14c;
  QRect local_124 [16];
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  QStyleOptionTab aQStack_100 [16];
  undefined4 local_f0;
  undefined4 uStack_ec;
  int local_e8;
  int iStack_e4;
  undefined4 local_d0;
  QString aQStack_cc [4];
  QIcon aQStack_c8 [4];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  QStyleOptionTab aQStack_94 [8];
  int local_8c;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  byte local_6c;
  undefined4 local_64;
  QString aQStack_60 [4];
  QIcon aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar7 = *(int *)(param_1 + 4);
  QStyleOptionTabBarBase::QStyleOptionTabBarBase(aQStack_158);
  FUN_41876a52(&local_17c,*(int *)(param_1 + 0x14) + 0x10);
  FUN_418fa7fa(aQStack_158,param_1,local_17c,uStack_178);
  QPainter::QPainter(aQStack_174);
  local_170 = param_1;
  local_16c = QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_174);
  iVar1 = FUN_418f716c(*(undefined4 *)(iVar7 + 0x108));
  QStyleOptionTab::QStyleOptionTab(aQStack_100);
  iVar9 = *(int *)(iVar7 + 0x100);
  if (*(char *)(iVar7 + 0x152) != '\0') {
    iVar9 = *(int *)(iVar7 + 0x104);
  }
  iVar6 = iVar7 + 0x114;
  for (iVar8 = 0; iVar2 = FUN_418fa8f6(iVar6), iVar8 < iVar2; iVar8 = iVar8 + 1) {
    tabRect((int)aQStack_94);
    QRect::operator|((QRect *)&local_190,local_124);
  }
  tabRect((int)&local_190);
  local_114 = local_190;
  uStack_110 = uStack_18c;
  uStack_10c = uStack_188;
  uStack_108 = uStack_184;
  if (*(char *)(iVar7 + 0x10d) != '\0') {
    FUN_418fa706(aQStack_174,0xc,aQStack_158);
  }
  iVar8 = 0;
  local_19c = -1;
  do {
    iVar2 = FUN_418fa8f6(iVar6);
    if (iVar2 <= iVar8) {
      if (-1 < iVar9) {
        QStyleOptionTab::QStyleOptionTab(aQStack_94);
        initStyleOption((QTabBar *)param_1,aQStack_94,iVar9);
        if ((*(char *)(iVar7 + 0x150) != '\0') &&
           (iVar5 = FUN_418faa76(iVar6,iVar9), iVar2 = local_80, iVar8 = local_84,
           *(int *)(iVar5 + 0x6c) != 0)) {
          if (iVar1 == 0) {
            iVar1 = FUN_418faa76(iVar6,iVar9);
            iVar8 = *(int *)(iVar1 + 0x6c) + iVar8;
            local_7c = local_7c + (iVar8 - local_84);
            local_84 = iVar8;
          }
          else {
            iVar1 = FUN_418faa76(iVar6,iVar9);
            iVar2 = *(int *)(iVar1 + 0x6c) + iVar2;
            local_78 = local_78 + (iVar2 - local_80);
            local_80 = iVar2;
          }
        }
        if (*(char *)(iVar7 + 0x152) == '\0') {
          FUN_418fa71a(aQStack_174,7,aQStack_94);
        }
        else {
          piVar4 = (int *)QWidget::style((QWidget *)param_1);
          iStack_160 = (**(code **)(*piVar4 + 0x70))(piVar4,0x13,0,param_1);
          local_168 = local_84 - iStack_160;
          iStack_160 = iStack_160 + local_7c;
          local_164 = local_80;
          local_15c = local_78;
          QWidget::setGeometry(*(QWidget **)(iVar7 + 0x154),(QRect *)&local_168);
        }
        FUN_418a7ea4(aQStack_94);
      }
      iVar1 = FUN_418739be(*(undefined4 *)(iVar7 + 0x11c),0xf);
      if ((iVar1 != 0) && (-1 < local_19c)) {
        iVar1 = *(int *)(param_1 + 0x14);
        local_e8 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        iStack_e4 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
        local_f0 = 0;
        uStack_ec = 0;
        piVar4 = (int *)QWidget::style((QWidget *)param_1);
        (**(code **)(*piVar4 + 0x60))(&local_190,piVar4,0x18,aQStack_100,param_1);
        local_f0 = local_190;
        uStack_ec = uStack_18c;
        local_e8 = uStack_188;
        iStack_e4 = uStack_184;
        FUN_418fa706(aQStack_174,0x27,aQStack_100);
      }
      FUN_418a7ea4(aQStack_100);
      QPainter::~QPainter(aQStack_174);
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_158);
      return;
    }
    QStyleOptionTab::QStyleOptionTab(aQStack_94);
    initStyleOption((QTabBar *)param_1,aQStack_94,iVar8);
    if ((*(char *)(iVar7 + 0x150) != '\0') &&
       (iVar3 = FUN_418faa76(iVar6,iVar8), iVar5 = local_80, iVar2 = local_84,
       *(int *)(iVar3 + 0x6c) != 0)) {
      if (iVar1 == 0) {
        iVar5 = FUN_418faa76(iVar6,iVar8);
        iVar2 = *(int *)(iVar5 + 0x6c) + iVar2;
        local_7c = local_7c + (iVar2 - local_84);
        local_84 = iVar2;
      }
      else {
        iVar2 = FUN_418faa76(iVar6,iVar8);
        iVar5 = *(int *)(iVar2 + 0x6c) + iVar5;
        local_78 = local_78 + (iVar5 - local_80);
        local_80 = iVar5;
      }
    }
    if (-1 < local_8c << 0x1f) {
      local_6c = local_6c & 0xf0 | 1;
    }
    if (iVar1 == 0) {
      if (local_14c == 1) {
LAB_418f93ee:
        if ((*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10))
            + 1 < local_7c) goto LAB_418f91fc;
        if (iVar1 != 0) goto LAB_418f9408;
      }
      else if (local_84 < 0) {
LAB_418f91fc:
        QStyleOption::operator=((QStyleOption *)aQStack_100,(QStyleOption *)aQStack_94);
        local_d0 = local_64;
        QString::operator=(aQStack_cc,aQStack_60);
        QIcon::operator=(aQStack_c8,aQStack_5c);
        local_c4 = local_58;
        local_c0 = local_54;
        local_bc = local_50;
        local_b8 = local_4c;
        local_b4 = local_48;
        uStack_b0 = uStack_44;
        local_ac = local_40;
        local_a8 = local_3c;
        uStack_a4 = uStack_38;
        local_a0 = local_34;
        uStack_9c = uStack_30;
        local_98 = local_2c;
        local_19c = iVar8;
        if (iVar1 != 0) goto LAB_418f9410;
      }
      if (-1 < local_7c) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x18) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x10);
        iVar2 = local_84;
LAB_418f9270:
        if (iVar2 <= iVar5 + 1) {
          QRect::operator|((QRect *)&local_190,local_124);
          if (iVar9 != iVar8) {
            FUN_418fa71a(aQStack_174,7,aQStack_94);
          }
        }
      }
    }
    else {
      if (local_14c == 1) goto LAB_418f93ee;
LAB_418f9408:
      if (local_80 < 0) goto LAB_418f91fc;
LAB_418f9410:
      if (-1 < local_78) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x14);
        iVar2 = local_80;
        goto LAB_418f9270;
      }
    }
    iVar8 = iVar8 + 1;
    FUN_418a7ea4(aQStack_94);
  } while( true );
}
