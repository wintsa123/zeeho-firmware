// 功能：SpTableList：设置 ItemHeight。
// 名称：setItemHeight
// 地址：0x41fe8c0c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::setItemHeight(int const&) */

void __thiscall SpTableList::setItemHeight(SpTableList *this,int *param_1)

{
  int iVar1;

  *(int *)(this + 0x1c) = *param_1;
  iVar1 = QTableView::verticalHeader();
  QHeaderView::setDefaultSectionSize(iVar1);
  return;
}
