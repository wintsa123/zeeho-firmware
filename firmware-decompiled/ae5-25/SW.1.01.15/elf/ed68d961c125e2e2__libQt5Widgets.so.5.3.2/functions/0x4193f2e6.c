// 功能：功能未能确认；可见对 QTreeViewPrivate::viewIndex、QTreeViewPrivate::itemHeight 的调用。
// 名称：rowHeight
// 地址：0x4193f2e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::rowHeight(QModelIndex const&) const */

undefined4 __thiscall QTreeView::rowHeight(QTreeView *this,QModelIndex *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QTreeViewPrivate *this_00;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_419296cc(this_00);
  iVar2 = QTreeViewPrivate::viewIndex(this_00,param_1);
  if (iVar2 == -1) {
    return 0;
  }
  uVar1 = QTreeViewPrivate::itemHeight(this_00,iVar2);
  return uVar1;
}
