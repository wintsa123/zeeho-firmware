// 功能：功能未能确认；可见对 QWidget::contentsRect、QWidget::layoutDirection 的调用。
// 名称：FUN_418deb9a
// 地址：0x418deb9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418deb9a(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QFrame *this;
  QFontMetrics aQStack_2c [8];

  this = *(QFrame **)(param_2 + 4);
  QWidget::contentsRect();
  iVar7 = *(int *)(param_2 + 0x13c);
  iVar4 = *param_1;
  iVar9 = param_1[3];
  iVar5 = param_1[1];
  *param_1 = iVar7 + iVar4;
  param_1[1] = iVar7 + iVar5;
  iVar6 = param_1[2];
  param_1[3] = iVar9 - iVar7;
  bVar1 = *(byte *)(param_2 + 0x15c);
  param_1[2] = iVar6 - iVar7;
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    uVar2 = FUN_418deb60(param_2);
  }
  else {
    uVar2 = QWidget::layoutDirection();
  }
  uVar3 = QStyle::visualAlignment(uVar2,*(undefined2 *)(param_2 + 0x158));
  iVar8 = (int)*(short *)(param_2 + 0x15a);
  if (iVar8 < 0) {
    iVar8 = QFrame::frameWidth(this);
    if (iVar8 == 0) {
      return param_1;
    }
    QFontMetrics::QFontMetrics(aQStack_2c,(QFont *)(*(int *)(this + 0x14) + 0x28));
    iVar8 = QFontMetrics::width(aQStack_2c,0x78);
    iVar8 = iVar8 / 2 - *(int *)(param_2 + 0x13c);
    QFontMetrics::~QFontMetrics(aQStack_2c);
  }
  if (0 < iVar8) {
    if ((uVar3 & 1) != 0) {
      *param_1 = iVar8 + iVar7 + iVar4;
    }
    if ((uVar3 & 2) != 0) {
      param_1[2] = (iVar6 - iVar7) - iVar8;
    }
    if ((uVar3 & 0x20) != 0) {
      param_1[1] = iVar7 + iVar5 + iVar8;
    }
    if ((uVar3 & 0x40) != 0) {
      param_1[3] = (iVar9 - iVar7) - iVar8;
    }
  }
  return param_1;
}
