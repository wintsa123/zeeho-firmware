// 功能：QMenuBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x418ee6ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::paintEvent(QPaintEvent*) */

void __thiscall QMenuBar::paintEvent(QMenuBar *this,QPaintEvent *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  QPalette *pQVar4;
  int iVar5;
  int iVar6;
  QAction *pQVar7;
  QPainter aQStack_a4 [4];
  QRegion aQStack_a0 [4];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  QPalette aQStack_68 [12];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;

  iVar6 = *(int *)(this + 4);
  QPainter::QPainter(aQStack_a4,(QPaintDevice *)(this + 8));
  iVar5 = *(int *)(this + 0x14);
  local_84 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  local_8c = 0;
  local_88 = 0;
  local_80 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  QRegion::QRegion(aQStack_a0,(QRegion *)&local_8c,0);
  for (iVar5 = 0; iVar1 = FUN_418ec80c(iVar6 + 0xe4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_418ec7fc(iVar6 + 0xe4,iVar5);
    pQVar7 = (QAction *)*puVar2;
    FUN_418ee18c(&local_9c,iVar6,pQVar7);
    if (local_9c <= local_94) {
      if (((local_98 <= local_90) && (iVar1 = FUN_418ed176(iVar6,pQVar7), iVar1 != 0)) &&
         (iVar1 = QRect::intersects((QRect *)(param_1 + 0xc)), iVar1 != 0)) {
        QRegion::QRegion((QRegion *)&local_8c,&local_9c,0);
        QRegion::operator-=(aQStack_a0,(QRegion *)&local_8c);
        QRegion::~QRegion((QRegion *)&local_8c);
        QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
        initStyleOption(this,(QStyleOptionMenuItem *)&local_8c,pQVar7);
        local_7c = local_9c;
        iStack_78 = local_98;
        local_74 = local_94;
        iStack_70 = local_90;
        QPainter::setClipRect(aQStack_a4,&local_9c,1);
        piVar3 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar3 + 0x5c))(piVar3,0x14,(QRegion *)&local_8c,aQStack_a4,this);
        FUN_418b51fe((QRegion *)&local_8c);
      }
    }
  }
  piVar3 = (int *)QWidget::style((QWidget *)this);
  iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x21,0,this);
  if (iVar5 != 0) {
    QRegion::QRegion((QRegion *)&local_9c);
    local_8c = 0;
    local_88 = 0;
    local_80 = *(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14);
    local_84 = iVar5 + -1;
    QRegion::operator+=((QRegion *)&local_9c,(QRect *)&local_8c);
    iVar6 = *(int *)(this + 0x14);
    local_84 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
    local_80 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
    local_8c = (local_84 + 1) - iVar5;
    local_88 = 0;
    QRegion::operator+=((QRegion *)&local_9c,(QRect *)&local_8c);
    local_8c = 0;
    local_88 = 0;
    local_84 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
    local_80 = iVar5 + -1;
    QRegion::operator+=((QRegion *)&local_9c,(QRect *)&local_8c);
    iVar6 = *(int *)(this + 0x14);
    local_80 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
    local_88 = (local_80 + 1) - iVar5;
    local_84 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
    local_8c = 0;
    QRegion::operator+=((QRegion *)&local_9c,(QRect *)&local_8c);
    QPainter::setClipRegion(aQStack_a4,(QRegion *)&local_9c,1);
    QRegion::operator-=(aQStack_a0,(QRegion *)&local_9c);
    QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_8c);
    iVar5 = *(int *)(this + 0x14);
    local_74 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
    local_7c = 0;
    iStack_78 = 0;
    iStack_70 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
    pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
    QPalette::operator=(aQStack_68,pQVar4);
    local_84 = 0;
    piVar3 = (int *)QWidget::style((QWidget *)this);
    local_5c = (**(code **)(*piVar3 + 0x70))(piVar3,0x21,0,0);
    uStack_58 = 0;
    piVar3 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar3 + 0x58))(piVar3,0x10,(QRegion *)&local_8c,aQStack_a4,this);
    QStyleOption::~QStyleOption((QStyleOption *)&local_8c);
    QRegion::~QRegion((QRegion *)&local_9c);
  }
  QPainter::setClipRegion(aQStack_a4,aQStack_a0,1);
  QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
  pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
  QPalette::operator=(aQStack_68,pQVar4);
  local_5c = 7;
  uStack_58 = 0;
  iVar5 = *(int *)(this + 0x14);
  local_84 = 0;
  local_74 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  local_7c = 0;
  iStack_78 = 0;
  iStack_70 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  local_48 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  local_50 = 0;
  uStack_4c = 0;
  iStack_44 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  piVar3 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar3 + 0x5c))(piVar3,0x15,(QRegion *)&local_8c,aQStack_a4,this);
  FUN_418b51fe((QRegion *)&local_8c);
  QRegion::~QRegion(aQStack_a0);
  QPainter::~QPainter(aQStack_a4);
  return;
}
