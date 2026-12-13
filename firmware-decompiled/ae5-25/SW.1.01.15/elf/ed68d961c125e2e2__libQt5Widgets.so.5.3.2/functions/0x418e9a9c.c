// 功能：QMenu：处理重绘事件。
// 名称：paintEvent
// 地址：0x418e9a9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::paintEvent(QPaintEvent*) */

void __thiscall QMenu::paintEvent(QMenu *this,QPaintEvent *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  QPalette *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QPainter aQStack_110 [4];
  QRegion aQStack_10c [4];
  QAction *local_108;
  QRegion aQStack_104 [4];
  undefined4 local_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  QStyleOptionMenuItem aQStack_f0 [8];
  uint local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b4;
  undefined4 uStack_b0;
  int local_ac;
  int iStack_a8;
  undefined4 local_9c;
  undefined4 uStack_98;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  int iStack_70;
  QPalette aQStack_68 [12];
  undefined4 local_5c;
  undefined4 uStack_58;

  iVar11 = *(int *)(this + 4);
  FUN_418e91b2(iVar11);
  QPainter::QPainter(aQStack_110,(QPaintDevice *)(this + 8));
  iVar10 = *(int *)(this + 0x14);
  local_84 = *(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10);
  local_8c = 0;
  local_88 = 0;
  local_80 = *(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14);
  QRegion::QRegion(aQStack_10c,(QStyleOptionMenuItem *)&local_8c,0);
  QStyleOptionMenuItem::QStyleOptionMenuItem(aQStack_f0);
  QStyleOption::init((QStyleOption *)aQStack_f0,(QWidget *)this);
  local_e8 = 0;
  local_bc = 0;
  local_9c = 0;
  uStack_98 = 0;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x58))(piVar1,0x30,aQStack_f0,aQStack_110,this);
  for (iVar10 = 0; iVar2 = FUN_418ec80c(iVar11 + 0xe4), iVar10 < iVar2; iVar10 = iVar10 + 1) {
    puVar3 = (undefined4 *)FUN_418ec7fc(iVar11 + 0xe4,iVar10);
    local_108 = (QAction *)*puVar3;
    puVar3 = (undefined4 *)
             (*(int *)(iVar11 + 0x10c) + iVar10 * 0x10 + *(int *)(*(int *)(iVar11 + 0x10c) + 0xc));
    local_100 = *puVar3;
    uStack_fc = puVar3[1];
    iStack_f8 = puVar3[2];
    iStack_f4 = puVar3[3];
    iVar2 = QRect::intersects((QRect *)(param_1 + 0xc));
    if ((iVar2 != 0) && (iVar2 = FUN_418ece88(iVar11 + 0x110,&local_108), iVar2 == 0)) {
      QRegion::QRegion(aQStack_104,&local_100,0);
      QRegion::operator-=(aQStack_10c,aQStack_104);
      QPainter::setClipRegion(aQStack_110,aQStack_104,1);
      QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
      initStyleOption(this,(QStyleOptionMenuItem *)&local_8c,local_108);
      local_7c = local_100;
      uStack_78 = uStack_fc;
      local_74 = iStack_f8;
      iStack_70 = iStack_f4;
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x5c))(piVar1,0xe,(QStyleOptionMenuItem *)&local_8c,aQStack_110,this);
      FUN_418b51fe((QStyleOptionMenuItem *)&local_8c);
      QRegion::~QRegion(aQStack_104);
    }
  }
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar10 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1e,0,this);
  if (*(byte **)(iVar11 + 0x130) != (byte *)0x0) {
    local_c0 = 4;
    local_e8 = local_e8 | 1;
    if ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1f) < 0) {
      iVar7 = *(int *)(*(int *)(this + 0x14) + 0x18);
      iVar5 = *(int *)(*(int *)(this + 0x14) + 0x10);
      iVar2 = FUN_418e7b38(iVar11);
      local_d4 = iVar2 + iVar10 + -1;
      local_e0 = iVar10;
      local_dc = iVar10;
      local_d8 = (iVar7 - iVar5) - iVar10;
      QRegion::QRegion((QRegion *)&local_8c,&local_e0,0);
      QRegion::operator-=(aQStack_10c,(QRegion *)&local_8c);
      QRegion::~QRegion((QRegion *)&local_8c);
      QPainter::setClipRect(aQStack_110,&local_e0,1);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x5c))(piVar1,0xf,aQStack_f0,aQStack_110,this);
    }
    if ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1e) < 0) {
      iVar2 = *(int *)(*(int *)(this + 0x14) + 0x1c);
      iVar8 = *(int *)(*(int *)(this + 0x14) + 0x14);
      iVar5 = FUN_418e7b38(iVar11);
      iVar9 = *(int *)(*(int *)(this + 0x14) + 0x18);
      iVar6 = *(int *)(*(int *)(this + 0x14) + 0x10);
      iVar7 = FUN_418e7b38(iVar11);
      local_dc = (((iVar2 - iVar8) + 1) - iVar5) - iVar10;
      local_d4 = iVar7 + local_dc + -1;
      local_e0 = iVar10;
      local_d8 = (iVar9 - iVar6) - iVar10;
      QRegion::QRegion((QRegion *)&local_8c,&local_e0,0);
      QRegion::operator-=(aQStack_10c,(QRegion *)&local_8c);
      QRegion::~QRegion((QRegion *)&local_8c);
      local_e8 = local_e8 | 0x40;
      QPainter::setClipRect(aQStack_110,&local_e0,1);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x5c))(piVar1,0xf,aQStack_f0,aQStack_110,this);
    }
  }
  if ((int)((uint)*(byte *)(iVar11 + 0x160) << 0x1f) < 0) {
    local_c0 = 5;
    iVar5 = (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) -
            iVar10;
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1f,0,this);
    local_d4 = iVar2 + iVar10 + -1;
    local_e0 = iVar10;
    local_dc = iVar10;
    local_d8 = iVar5;
    if ((*(byte **)(iVar11 + 0x130) != (byte *)0x0) &&
       ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1f) < 0)) {
      iVar2 = FUN_418e7b38(iVar11);
      local_dc = local_dc + iVar2;
      local_d4 = iVar2 + local_d4;
    }
    QRegion::QRegion((QRegion *)&local_8c,&local_e0,0);
    QRegion::operator-=(aQStack_10c,(QRegion *)&local_8c);
    QRegion::~QRegion((QRegion *)&local_8c);
    QPainter::setClipRect(aQStack_110,&local_e0,1);
    local_e8 = 0;
    if ((int)((uint)*(byte *)(iVar11 + 0x160) << 0x1d) < 0) {
      local_e8 = 0x8000;
    }
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x5c))(piVar1,0x12,aQStack_f0,aQStack_110,this);
  }
  if (iVar10 != 0) {
    QRegion::QRegion((QRegion *)&local_100);
    local_8c = 0;
    local_88 = 0;
    local_80 = *(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14);
    local_84 = iVar10 + -1;
    QRegion::operator+=((QRegion *)&local_100,(QRect *)&local_8c);
    iVar11 = *(int *)(this + 0x14);
    local_84 = *(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x10);
    local_80 = *(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14);
    local_8c = (local_84 + 1) - iVar10;
    local_88 = 0;
    QRegion::operator+=((QRegion *)&local_100,(QRect *)&local_8c);
    local_8c = 0;
    local_88 = 0;
    local_84 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
    local_80 = iVar10 + -1;
    QRegion::operator+=((QRegion *)&local_100,(QRect *)&local_8c);
    iVar11 = *(int *)(this + 0x14);
    local_80 = *(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14);
    local_88 = (local_80 + 1) - iVar10;
    local_84 = *(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x10);
    local_8c = 0;
    QRegion::operator+=((QRegion *)&local_100,(QRect *)&local_8c);
    QPainter::setClipRegion(aQStack_110,(QRegion *)&local_100,1);
    QRegion::operator-=(aQStack_10c,(QRegion *)&local_100);
    QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_8c);
    iVar10 = *(int *)(this + 0x14);
    local_74 = *(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10);
    local_7c = 0;
    uStack_78 = 0;
    iStack_70 = *(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14);
    pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
    QPalette::operator=(aQStack_68,pQVar4);
    local_84 = 0;
    piVar1 = (int *)QWidget::style((QWidget *)this);
    local_5c = (**(code **)(*piVar1 + 0x70))(piVar1,0x1e,0,0);
    uStack_58 = 0;
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x58))(piVar1,6,(QStyleOptionMenuItem *)&local_8c,aQStack_110,this);
    QStyleOption::~QStyleOption((QStyleOption *)&local_8c);
    QRegion::~QRegion((QRegion *)&local_100);
  }
  QPainter::setClipRegion(aQStack_110,aQStack_10c,1);
  local_c0 = 7;
  local_bc = 0;
  iVar10 = *(int *)(this + 0x14);
  local_e8 = 0;
  local_d8 = *(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10);
  local_e0 = 0;
  local_dc = 0;
  local_d4 = *(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14);
  local_ac = *(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10);
  local_b4 = 0;
  uStack_b0 = 0;
  iStack_a8 = *(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x13,aQStack_f0,aQStack_110,this);
  FUN_418b51fe(aQStack_f0);
  QRegion::~QRegion(aQStack_10c);
  QPainter::~QPainter(aQStack_110);
  return;
}
