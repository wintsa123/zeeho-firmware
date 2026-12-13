// 功能：将调用转交给 QObject::deleteLater，不传入参数。
// 名称：exitListView
// 地址：0xa0320
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::exitListView() */

void WidgetListView::exitListView(void)

{
  QObject::deleteLater();
  return;
}
