// 功能：QTableView：隐藏 Column。
// 名称：hideColumn
// 地址：0x41936d7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::hideColumn(int) */

void __thiscall QTableView::hideColumn(QTableView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 700),param_1,true);
  return;
}
