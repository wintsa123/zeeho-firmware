// 功能：AbstractWheelWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x86b2e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::paintEvent(QPaintEvent*) */

void AbstractWheelWidget::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  QPainter aQStack_4c [4];
  undefined4 local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar7 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar7 + 0x14);
  iVar9 = *(int *)(iVar7 + 0x1c);
  iVar6 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
  QPainter::QPainter(aQStack_4c,(QPaintDevice *)(param_1 + 8));
  iVar7 = (**(code **)(*(int *)param_1 + 0xcc))(param_1);
  iVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  iVar3 = ((iVar9 - iVar3) + 1) / 2;
  iStack_44 = iVar3 - iVar7 / 2;
  local_48 = 0;
  local_3c = iStack_44 + iVar7 + -1;
  local_40 = iVar6;
  QColor::setRgb((int)&local_38,0,0,0);
  QPainter::fillRect(aQStack_4c,(QColor *)&local_48);
  if (0 < iVar4) {
    __aeabi_idivmod(*(undefined4 *)(param_1 + 0x1c),iVar7);
    *(undefined4 *)(param_1 + 0x1c) = extraout_r1;
    iVar9 = __aeabi_idiv(-iVar3,iVar7);
    iVar5 = __aeabi_idiv(iVar3,iVar7);
    iVar3 = iVar9 * iVar7 + iVar3;
    for (; iVar9 <= iVar5 + 1; iVar9 = iVar9 + 1) {
      for (iVar10 = *(int *)(param_1 + 0x18) + iVar9; iVar10 < 0; iVar10 = iVar10 + iVar4) {
      }
      for (; iVar4 <= iVar10; iVar10 = iVar10 - iVar4) {
      }
      uVar11 = 0xff;
      if (*(int *)(param_1 + 0x18) == iVar10) {
        iVar8 = 0x47;
        iVar1 = 0xe7;
        iVar2 = 0xff;
      }
      else {
        iVar8 = 0;
        iVar1 = iVar8;
        iVar2 = iVar8;
      }
      QColor::setRgb((int)&local_38,iVar8,iVar1,iVar2);
      QPainter::setPen((QColor *)aQStack_4c);
      iStack_34 = (iVar3 - *(int *)(param_1 + 0x1c)) - iVar7 / 2;
      local_38 = 6;
      local_2c = iStack_34 + iVar7 + -1;
      local_30 = iVar6;
      (**(code **)(*(int *)param_1 + 200))(param_1,aQStack_4c,iVar10,&local_38,uVar11);
      iVar3 = iVar3 + iVar7;
    }
  }
  QPainter::~QPainter(aQStack_4c);
  return;
}
