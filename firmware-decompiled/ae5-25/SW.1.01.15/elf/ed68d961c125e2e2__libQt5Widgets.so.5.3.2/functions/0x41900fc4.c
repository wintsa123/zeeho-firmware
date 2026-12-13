// 功能：QToolBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x41900fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::paintEvent(QPaintEvent*) */

void QToolBar::paintEvent(QPaintEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  QPainter aQStack_6c [4];
  QStyleOptionToolBar aQStack_68 [16];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;

  iVar3 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_6c,(QPaintDevice *)(param_1 + 8));
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  QStyleOptionToolBar::QStyleOptionToolBar(aQStack_68);
  initStyleOption((QStyleOptionToolBar *)param_1);
  if (((*(char *)(*(int *)(iVar3 + 0x11c) + 0x10) == '\0') &&
      (*(char *)(*(int *)(iVar3 + 0x11c) + 0x11) == '\0')) &&
     (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f)) {
    uVar2 = 0x28;
    pcVar4 = *(code **)(*piVar1 + 0x5c);
  }
  else {
    uVar2 = QWidget::palette((QWidget *)param_1);
    QPalette::brush(uVar2,4,10);
    QPainter::fillRect((QRect *)aQStack_6c,(QBrush *)&local_58);
    (**(code **)(*piVar1 + 0x5c))(piVar1,0x28,aQStack_68,aQStack_6c,param_1);
    uVar2 = 6;
    pcVar4 = *(code **)(*piVar1 + 0x58);
  }
  (*pcVar4)(piVar1,uVar2,aQStack_68,aQStack_6c,param_1);
  (**(code **)(*piVar1 + 0x60))(&local_80,piVar1,0x35,aQStack_68,param_1);
  local_58 = local_80;
  local_54 = iStack_7c;
  local_50 = iStack_78;
  local_4c = iStack_74;
  if ((local_80 <= iStack_78) && (iStack_7c <= iStack_74)) {
    (**(code **)(*piVar1 + 0x58))(piVar1,0x24,aQStack_68,aQStack_6c,param_1);
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  QPainter::~QPainter(aQStack_6c);
  return;
}
