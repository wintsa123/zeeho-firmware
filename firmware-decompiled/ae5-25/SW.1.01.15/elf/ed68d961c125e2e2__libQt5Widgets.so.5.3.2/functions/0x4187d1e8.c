// 功能：实现 totalHeightForWidth：处理相关业务逻辑；调用 QLayout::totalHeightForWidth、parentWidget、QWidget::ensurePolished、FUN_4187cb82，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：totalHeightForWidth
// 地址：0x4187d1e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::totalHeightForWidth(int) const */

int QLayout::totalHeightForWidth(int param_1)

{
  byte bVar1;
  QWidget *this;
  int in_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(iVar5 + 0x54);
  uVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar4 = uVar3;
  }
  else {
    this = (QWidget *)parentWidget((QLayout *)param_1);
    QWidget::ensurePolished(this);
    iVar2 = *(int *)(this + 4);
    uVar3 = (int)*(short *)(iVar2 + 0x84) + (int)*(short *)(iVar2 + 0x88);
    uVar4 = (int)*(short *)(iVar2 + 0x86) + (int)*(short *)(iVar2 + 0x8a);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x28))(param_1 + 8,in_r1 - uVar3);
  iVar5 = FUN_4187cb82(*(undefined4 *)(iVar5 + 0x6c));
  return iVar5 + uVar4 + iVar2;
}
