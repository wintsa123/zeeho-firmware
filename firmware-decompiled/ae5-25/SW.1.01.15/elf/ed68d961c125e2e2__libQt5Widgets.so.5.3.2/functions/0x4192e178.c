// 功能：功能未能确认；可见对 initializeSections、QAbstractItemView::doItemsLayout 的调用。
// 名称：doItemsLayout
// 地址：0x4192e178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::doItemsLayout() */

void __thiscall QHeaderView::doItemsLayout(QHeaderView *this)

{
  initializeSections(this);
  QAbstractItemView::doItemsLayout((QAbstractItemView *)this);
  return;
}
