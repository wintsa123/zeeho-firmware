// 功能：实现 totalSizeHint：检查条件或比较数据并返回判断结果；调用 QLayout::totalSizeHint、parentWidget、QWidget::ensurePolished、FUN_4187cb82，根据条件分支处理，返回处理结果。
// 名称：totalSizeHint
// 地址：0x4187d29c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::totalSizeHint() const */

void QLayout::totalSizeHint(void)

{
  byte bVar1;
  int *in_r0;
  QWidget *this;
  QLayout *pQVar2;
  QLayout *in_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  QLayout *pQVar7;
  int *local_30;
  QLayout *pQStack_2c;

  iVar6 = *(int *)(in_r1 + 4);
  bVar1 = *(byte *)(iVar6 + 0x54);
  uVar4 = bVar1 & 1;
  local_30 = in_r0;
  pQStack_2c = in_r1;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  else {
    this = (QWidget *)parentWidget(in_r1);
    QWidget::ensurePolished(this);
    iVar3 = *(int *)(this + 4);
    uVar4 = (int)*(short *)(iVar3 + 0x86) + (int)*(short *)(iVar3 + 0x8a);
    uVar5 = (int)*(short *)(iVar3 + 0x84) + (int)*(short *)(iVar3 + 0x88);
  }
  pQVar7 = in_r1 + 8;
  (**(code **)(*(int *)(in_r1 + 8) + 8))(&local_30,pQVar7);
  iVar3 = (**(code **)(*(int *)(in_r1 + 8) + 0x24))(pQVar7);
  pQVar2 = pQStack_2c;
  if (iVar3 != 0) {
    pQVar2 = (QLayout *)(**(code **)(*(int *)(in_r1 + 8) + 0x28))(pQVar7,uVar5 + (int)local_30);
  }
  iVar6 = FUN_4187cb82(*(undefined4 *)(iVar6 + 0x6c),local_30);
  *in_r0 = uVar5 + (int)local_30;
  in_r0[1] = (int)(pQVar2 + uVar4 + iVar6);
  return;
}
