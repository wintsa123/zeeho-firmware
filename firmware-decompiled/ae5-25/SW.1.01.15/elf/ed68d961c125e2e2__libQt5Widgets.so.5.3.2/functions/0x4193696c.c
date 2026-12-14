// 功能：实现 rowHeight：处理相关业务逻辑；调用 QTableView::rowHeight、QHeaderView::sectionSize，读写参数对象字段，返回处理结果。
// 名称：rowHeight
// 地址：0x4193696c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowHeight(int) const */

void QTableView::rowHeight(int param_1)

{
  int in_r1;

  QHeaderView::sectionSize(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
