// 功能：实现 event：处理相关业务逻辑；调用 QTableWidget::event、QAbstractItemView::event，返回处理结果。
// 名称：event
// 地址：0x4194f31e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::event(QEvent*) */

void QTableWidget::event(QEvent *param_1)

{
  QEvent *in_r1;

  QAbstractItemView::event((QAbstractItemView *)param_1,in_r1);
  return;
}
