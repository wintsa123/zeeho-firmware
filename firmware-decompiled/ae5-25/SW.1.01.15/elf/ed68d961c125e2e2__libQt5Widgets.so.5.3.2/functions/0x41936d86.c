// 功能：QTableView：显示 Row。
// 名称：showRow
// 地址：0x41936d86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::showRow(int) */

void __thiscall QTableView::showRow(QTableView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 0x2c0),param_1,false);
  return;
}
