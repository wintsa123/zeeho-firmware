// 功能：BalanceAdjustArea::moveAdjustBtn(int,int)：把平衡/前后声场数值线性映射为坐标，经取整与范围校验后 QWidget::move 移动调整按钮。
// 名称：moveAdjustBtn
// 地址：0x76d2c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::moveAdjustBtn(int, int) */

void __thiscall BalanceAdjustArea::moveAdjustBtn(BalanceAdjustArea *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x24) - *(int *)(this + 0x1c);
  iVar1 = __aeabi_idiv(iVar2 * param_1 + param_1,*(undefined4 *)(this + 0x2c),param_2,iVar2,this,
                       param_1);
  iVar1 = (iVar2 + 1) / 2 + iVar1 / 2;
  if ((-1 < iVar1) && (iVar1 <= iVar2 + 1)) {
    iVar2 = (*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1;
    iVar1 = __aeabi_idiv((*(int *)(this + 0x28) - *(int *)(this + 0x20)) * param_2 + param_2,
                         *(undefined4 *)(this + 0x34));
    iVar1 = iVar2 / 2 + iVar1 / 2;
    if ((-1 < iVar1) && (iVar1 <= iVar2)) {
      QWidget::move(*(QPoint **)(this + 0x18));
    }
  }
  return;
}
