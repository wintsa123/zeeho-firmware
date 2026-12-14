// 功能：BalanceAdjustArea::moveAdjustBtn(QPoint)：把点击点限制在区域内后移动按钮，并反算出新的平衡/前后声场数值写入字段、发出 valueChangeSig。
// 名称：moveAdjustBtn
// 地址：0x76dce
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::moveAdjustBtn(QPoint) */

void BalanceAdjustArea::moveAdjustBtn(BalanceAdjustArea *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2 - *(int *)(param_1 + 0x1c);
  if ((-1 < iVar3) && (iVar3 <= (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1)) {
    iVar3 = param_3 - *(int *)(param_1 + 0x20);
    if ((-1 < iVar3) && (iVar3 <= (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1)) {
      QWidget::move(*(QPoint **)(param_1 + 0x18));
      iVar4 = *(int *)(param_1 + 0x2c);
      iVar3 = ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
      uVar1 = __aeabi_idiv(iVar4 * ((*(int *)(param_1 + 0x1c) + iVar3) - param_2),iVar3);
      if (((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) <= iVar4) &&
         (iVar4 = *(int *)(param_1 + 0x34),
         iVar3 = ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2,
         uVar2 = __aeabi_idiv(((*(int *)(param_1 + 0x20) + iVar3) - param_3) * iVar4,iVar3),
         (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) <= iVar4)) {
        *(uint *)(param_1 + 0x38) = uVar2;
        *(uint *)(param_1 + 0x30) = uVar1;
        valueChangeSig(param_1,uVar1,uVar2);
      }
    }
  }
  return;
}
