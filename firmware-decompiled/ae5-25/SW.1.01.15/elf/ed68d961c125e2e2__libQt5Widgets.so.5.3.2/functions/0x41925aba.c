// 功能：功能未能确认；函数体调用了 FUN_41923bca、FUN_419251cc。
// 名称：indexWidget
// 地址：0x41925aba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41925ad6) */
/* QAbstractItemView::indexWidget(QModelIndex const&) const */

undefined4 QAbstractItemView::indexWidget(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_41923bca(iVar3 + 0x18c);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_419251cc(iVar3);
    uVar2 = FUN_4186e0fe();
  }
  return uVar2;
}
