// 功能：功能未能确认；可见对 QAbstractItemView::setCurrentIndex、QWidget::repaint 的调用。
// 名称：refreshCurrentIndex
// 地址：0x41ea6b16
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::refreshCurrentIndex(QModelIndex const&, bool) */

void __thiscall
ComListView::refreshCurrentIndex(ComListView *this,QModelIndex *param_1,bool param_2)

{
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_1;
  QAbstractItemView::setCurrentIndex(*(QModelIndex **)(*(int *)(this + 0x28) + 0x10));
  if (param_2) {
    QWidget::repaint();
    return;
  }
  return;
}
