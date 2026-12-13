// 功能：QTreeView：调整大小 ColumnToContents。
// 名称：resizeColumnToContents
// 地址：0x4193cdb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::resizeColumnToContents(int) */

void __thiscall QTreeView::resizeColumnToContents(QTreeView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  FUN_419296cc(iVar3);
  if ((param_1 < 0) ||
     (iVar1 = QHeaderView::count(*(QHeaderView **)(iVar3 + 0x2dc)), iVar1 <= param_1)) {
    return;
  }
  iVar1 = (**(code **)(*(int *)this + 0xf4))(this,param_1);
  iVar2 = FUN_418739be(*(undefined4 *)(iVar3 + 0x2dc),0x10);
  if (iVar2 == 0) {
    iVar2 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar3 + 0x2dc),param_1);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 < iVar1) {
    iVar2 = iVar1;
  }
  QHeaderView::resizeSection(*(QHeaderView **)(iVar3 + 0x2dc),param_1,iVar2);
  return;
}
