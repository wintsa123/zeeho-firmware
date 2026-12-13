// 功能：功能未能确认；可见对 QHeaderView::logicalIndex 的调用。
// 名称：logicalIndexForTree
// 地址：0x4193caa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::logicalIndexForTree() const */

void __thiscall QTreeViewPrivate::logicalIndexForTree(QTreeViewPrivate *this)

{
  if (*(int *)(this + 0x330) < 0) {
    QHeaderView::logicalIndex(*(QHeaderView **)(this + 0x2dc),0);
    return;
  }
  return;
}
