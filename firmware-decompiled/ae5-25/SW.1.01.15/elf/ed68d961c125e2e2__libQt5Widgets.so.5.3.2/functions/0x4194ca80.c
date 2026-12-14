// 功能：实现 visualRow：处理相关业务逻辑；调用 QTableWidget::visualRow、QTableView::verticalHeader、QHeaderView::visualIndex，返回处理结果。
// 名称：visualRow
// 地址：0x4194ca80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::visualRow(int) const */

void __thiscall QTableWidget::visualRow(QTableWidget *this,int param_1)

{
  QHeaderView *this_00;

  this_00 = (QHeaderView *)QTableView::verticalHeader((QTableView *)this);
  QHeaderView::visualIndex(this_00,param_1);
  return;
}
