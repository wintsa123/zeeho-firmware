// 功能：将调用转交给 QListView::event。
// 名称：event
// 地址：0x4194ae22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::event(QEvent*) */

void QListWidget::event(QEvent *param_1)

{
  QListView::event(param_1);
  return;
}
