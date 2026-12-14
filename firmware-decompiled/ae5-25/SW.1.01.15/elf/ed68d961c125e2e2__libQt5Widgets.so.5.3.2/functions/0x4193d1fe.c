// 功能：实现 visualIndex：处理相关业务逻辑；调用 QTreeView::visualIndex、FUN_419296cc、QTreeViewPrivate::viewIndex，返回处理结果。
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
