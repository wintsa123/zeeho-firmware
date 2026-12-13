// 功能：功能未能确认；可见对 SpIconButton::setIsDown、SUB41 的调用。
// 名称：changePagePoint
// 地址：0x41e9ce50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::changePagePoint(int, int) */

void __thiscall GridWidget::changePagePoint(GridWidget *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x30);
  if ((param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) &&
     (iVar1 = *(int *)(iVar1 + (*(int *)(iVar1 + 8) + param_1) * 4 + 0x10), iVar1 != 0)) {
    SpIconButton::setIsDown(SUB41(iVar1,0));
  }
  iVar1 = *(int *)(this + 0x30);
  if ((param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) &&
     (iVar1 = *(int *)(iVar1 + (*(int *)(iVar1 + 8) + param_2) * 4 + 0x10), iVar1 != 0)) {
    SpIconButton::setIsDown(SUB41(iVar1,0));
    return;
  }
  return;
}
