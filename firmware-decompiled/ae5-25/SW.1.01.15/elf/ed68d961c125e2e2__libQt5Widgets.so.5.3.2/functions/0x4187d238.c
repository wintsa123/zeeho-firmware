// 功能：实现 totalMinimumSize：检查条件或比较数据并返回判断结果；调用 QLayout::totalMinimumSize、parentWidget、QWidget::ensurePolished、FUN_4187cb82，根据条件分支处理，返回处理结果。
// 名称：totalMinimumSize
// 地址：0x4187d238
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::totalMinimumSize() const */

void QLayout::totalMinimumSize(void)

{
  byte bVar1;
  int *in_r0;
  QWidget *this;
  QLayout *in_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *local_20;
  QLayout *local_1c;

  iVar5 = *(int *)(in_r1 + 4);
  bVar1 = *(byte *)(iVar5 + 0x54);
  uVar3 = bVar1 & 1;
  local_20 = in_r0;
  local_1c = in_r1;
  if ((bVar1 & 1) == 0) {
    uVar4 = uVar3;
  }
  else {
    this = (QWidget *)parentWidget(in_r1);
    QWidget::ensurePolished(this);
    iVar2 = *(int *)(this + 4);
    uVar3 = (int)*(short *)(iVar2 + 0x86) + (int)*(short *)(iVar2 + 0x8a);
    uVar4 = (int)*(short *)(iVar2 + 0x84) + (int)*(short *)(iVar2 + 0x88);
  }
  (**(code **)(*(int *)in_r1 + 0x40))(&local_20);
  iVar5 = FUN_4187cb82(*(undefined4 *)(iVar5 + 0x6c),uVar4 + (int)local_20);
  *in_r0 = uVar4 + (int)local_20;
  in_r0[1] = (int)(local_1c + uVar3 + iVar5);
  return;
}
