// 功能：SpTableList：设置 ItemWidth。
// 名称：setItemWidth
// 地址：0x41fe8c26
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::setItemWidth(int const&) */

void __thiscall SpTableList::setItemWidth(SpTableList *this,int *param_1)

{
  int iVar1;

  *(int *)(this + 0x20) = *param_1;
  iVar1 = QTableView::horizontalHeader();
  QHeaderView::setDefaultSectionSize(iVar1);
  return;
}
