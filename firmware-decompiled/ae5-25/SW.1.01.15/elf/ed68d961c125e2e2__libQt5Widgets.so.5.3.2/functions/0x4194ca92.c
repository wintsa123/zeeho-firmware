// 功能：实现 visualColumn：处理相关业务逻辑；调用 QTableWidget::visualColumn、QTableView::horizontalHeader、QHeaderView::visualIndex，返回处理结果。
// 名称：visualColumn
// 地址：0x4194ca92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::visualColumn(int) const */

void __thiscall QTableWidget::visualColumn(QTableWidget *this,int param_1)

{
  QHeaderView *this_00;

  this_00 = (QHeaderView *)QTableView::horizontalHeader((QTableView *)this);
  QHeaderView::visualIndex(this_00,param_1);
  return;
}
