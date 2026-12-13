// 功能：QTableView：显示 Column。
// 名称：showColumn
// 地址：0x41936d92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::showColumn(int) */

void __thiscall QTableView::showColumn(QTableView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 700),param_1,false);
  return;
}
