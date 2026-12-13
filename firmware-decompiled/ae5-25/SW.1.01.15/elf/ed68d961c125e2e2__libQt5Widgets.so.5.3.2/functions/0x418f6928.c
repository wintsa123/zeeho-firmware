// 功能：QStatusBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f6928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QStatusBar::paintEvent(QPaintEvent*) */

void __thiscall QStatusBar::paintEvent(QStatusBar *this,QPaintEvent *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QPalette *pQVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QPainter aQStack_9c [4];
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  QStyleOption aQStack_88 [48];
  QStyleOption aQStack_58 [8];
  undefined4 local_50;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  QPalette aQStack_34 [16];

  iVar7 = *(int *)(this + 4);
  iVar6 = *(int *)(*(int *)(iVar7 + 0x104) + 4);
  QPainter::QPainter(aQStack_9c,(QPaintDevice *)(this + 8));
  QStyleOption::QStyleOption(aQStack_88,1,0);
  QStyleOption::init(aQStack_88,(QWidget *)this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x58))(piVar1,0x2e,aQStack_88,aQStack_9c,this);
  for (iVar8 = 0; iVar2 = FUN_418f6e9a(iVar7 + 0x100), iVar8 < iVar2; iVar8 = iVar8 + 1) {
    piVar1 = (int *)FUN_418f6ea4(iVar7 + 0x100,iVar8);
    iVar2 = *piVar1;
    if (((iVar2 != 0) && (iVar3 = FUN_418739be(*(undefined4 *)(iVar2 + 4),0xf), iVar3 != 0)) &&
       ((iVar6 == 0 || (*(char *)(iVar2 + 8) != '\0')))) {
      iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x14);
      local_98 = *(int *)(iVar3 + 0x10) + -2;
      iStack_94 = *(int *)(iVar3 + 0x14) + -1;
      local_90 = *(int *)(iVar3 + 0x18) + 2;
      iStack_8c = *(int *)(iVar3 + 0x1c) + 1;
      iVar3 = QRect::intersects((QRect *)(param_1 + 0xc));
      if (iVar3 != 0) {
        QStyleOption::QStyleOption(aQStack_58,0,0);
        local_48 = local_98;
        iStack_44 = iStack_94;
        iStack_40 = local_90;
        iStack_3c = iStack_8c;
        pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
        QPalette::operator=(aQStack_34,pQVar4);
        local_50 = 0;
        piVar1 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar1 + 0x58))(piVar1,7,aQStack_58,aQStack_9c,*(undefined4 *)(iVar2 + 4));
        QStyleOption::~QStyleOption(aQStack_58);
      }
    }
  }
  if (iVar6 != 0) {
    uVar5 = QWidget::palette((QWidget *)this);
    QPalette::brush(uVar5,4,0);
    QPainter::setPen((QColor *)aQStack_9c);
    FUN_418f64ee(aQStack_58,iVar7);
    QPainter::drawText((QRect *)aQStack_9c,(int)aQStack_58,(QString *)0x181,(QRect *)(iVar7 + 0x104)
                      );
  }
  QStyleOption::~QStyleOption(aQStack_88);
  QPainter::~QPainter(aQStack_9c);
  return;
}
