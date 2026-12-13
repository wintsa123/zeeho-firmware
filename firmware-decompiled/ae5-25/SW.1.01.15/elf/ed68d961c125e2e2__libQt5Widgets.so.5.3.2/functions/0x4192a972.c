// 功能：QHeaderView：判断是否为 SectionHidden。
// 名称：isSectionHidden
// 地址：0x4192a972
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::isSectionHidden(int) const */

undefined4 __thiscall QHeaderView::isSectionHidden(QHeaderView *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_419296cc(iVar2);
  if (((*(int *)(*(int *)(iVar2 + 0x2c0) + 0xc) == 0) || (param_1 < 0)) ||
     (*(int *)(*(int *)(iVar2 + 0x338) + 4) <= param_1)) {
    return 0;
  }
  uVar1 = visualIndex(this,param_1);
  uVar1 = FUN_4192ed6e(iVar2,uVar1);
  return uVar1;
}
