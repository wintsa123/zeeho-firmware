// 功能：QHeaderView：设置 OffsetToSectionPosition。
// 名称：setOffsetToSectionPosition
// 地址：0x4192af58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setOffsetToSectionPosition(int) */

void __thiscall QHeaderView::setOffsetToSectionPosition(QHeaderView *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 < 0) ||
     (iVar2 = *(int *)(this + 4), *(int *)(*(int *)(iVar2 + 0x338) + 4) <= param_1)) {
    return;
  }
  uVar1 = FUN_4192af14(iVar2);
  iVar2 = FUN_4192ada8(iVar2,uVar1);
  setOffset(this,iVar2);
  return;
}
