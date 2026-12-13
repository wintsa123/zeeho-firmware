// 功能：功能未能确认；可见对 QTreeViewPrivate::viewIndex 的调用。
// 名称：visualIndex
// 地址：0x4193d1fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::visualIndex(QModelIndex const&) const */

void __thiscall QTreeView::visualIndex(QTreeView *this,QModelIndex *param_1)

{
  QTreeViewPrivate *this_00;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_419296cc(this_00);
  QTreeViewPrivate::viewIndex(this_00,param_1);
  return;
}
