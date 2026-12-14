// 功能：实现 event：处理相关业务逻辑；调用 QListView::event、QAbstractItemView::event，返回处理结果。
// 名称：event
// 地址：0x41934bb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::event(QEvent*) */

void QListView::event(QEvent *param_1)

{
  QEvent *in_r1;

  QAbstractItemView::event((QAbstractItemView *)param_1,in_r1);
  return;
}
