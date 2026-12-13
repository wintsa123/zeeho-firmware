// 功能：BalanceAdjustArea：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x76e92
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::mousePressEvent(QMouseEvent*) */

void __thiscall BalanceAdjustArea::mousePressEvent(BalanceAdjustArea *this,QMouseEvent *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = qRound(*(float *)(param_1 + 0x14));
  iVar4 = qRound(*(float *)(param_1 + 0x18));
  iVar5 = iVar3 - *(int *)(this + 0x1c);
  if ((-1 < iVar5) && (iVar5 <= (*(int *)(this + 0x24) - *(int *)(this + 0x1c)) + 1)) {
    iVar5 = iVar4 - *(int *)(this + 0x20);
    if ((-1 < iVar5) && (iVar5 <= (*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1)) {
      QWidget::move(*(QPoint **)(this + 0x18));
      iVar6 = *(int *)(this + 0x2c);
      iVar5 = ((*(int *)(this + 0x24) - *(int *)(this + 0x1c)) + 1) / 2;
      uVar1 = __aeabi_idiv(iVar6 * ((*(int *)(this + 0x1c) + iVar5) - iVar3),iVar5);
      if (((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) <= iVar6) &&
         (iVar5 = *(int *)(this + 0x34),
         iVar3 = ((*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1) / 2,
         uVar2 = __aeabi_idiv(((*(int *)(this + 0x20) + iVar3) - iVar4) * iVar5,iVar3),
         (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) <= iVar5)) {
        *(uint *)(this + 0x38) = uVar2;
        *(uint *)(this + 0x30) = uVar1;
        valueChangeSig(this,uVar1,uVar2);
      }
    }
  }
  return;
}
