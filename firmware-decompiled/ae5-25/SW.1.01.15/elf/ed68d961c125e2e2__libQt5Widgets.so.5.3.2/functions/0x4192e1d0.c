// 功能：功能未能确认；可见对 QAbstractItemView::reset、initializeSections 的调用。
// 名称：reset
// 地址：0x4192e1d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::reset() */

void __thiscall QHeaderView::reset(QHeaderView *this)

{
  QAbstractItemView::reset((QAbstractItemView *)this);
  initializeSections(this);
  return;
}
