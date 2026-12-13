// 功能：QTableView：调整大小 ColumnToContents。
// 名称：resizeColumnToContents
// 地址：0x41936dda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::resizeColumnToContents(int) */

void __thiscall QTableView::resizeColumnToContents(QTableView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0xf4))();
  iVar2 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar3 + 700),param_1);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  QHeaderView::resizeSection(*(QHeaderView **)(iVar3 + 700),param_1,iVar1);
  return;
}
