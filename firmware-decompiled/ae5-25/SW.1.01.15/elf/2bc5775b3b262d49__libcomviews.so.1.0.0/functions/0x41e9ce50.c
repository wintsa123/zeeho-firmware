// 功能：GridWidget 翻页按钮状态更新：将旧页与新页对应图标按钮设为按下/抬起。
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
