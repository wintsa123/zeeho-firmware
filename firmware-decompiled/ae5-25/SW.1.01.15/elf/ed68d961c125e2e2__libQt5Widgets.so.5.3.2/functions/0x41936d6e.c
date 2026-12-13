// 功能：QTableView：隐藏 Row。
// 名称：hideRow
// 地址：0x41936d6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::hideRow(int) */

void __thiscall QTableView::hideRow(QTableView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 0x2c0),param_1,true);
  return;
}
