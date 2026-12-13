// 功能：功能未能确认；可见对 QAbstractItemView::viewportSizeHint 的调用。
// 名称：viewportSizeHint
// 地址：0x41934e5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::viewportSizeHint() const */

QListView * __thiscall QListView::viewportSizeHint(QListView *this)

{
  QAbstractItemView::viewportSizeHint((QAbstractItemView *)this);
  return this;
}
