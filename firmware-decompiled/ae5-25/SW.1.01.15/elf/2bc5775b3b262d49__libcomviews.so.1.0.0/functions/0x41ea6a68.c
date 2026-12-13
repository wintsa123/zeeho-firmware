// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QModelIndex::isValid 的调用。
// 名称：refreshItem
// 地址：0x41ea6a68
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::refreshItem() */

void __thiscall ComListView::refreshItem(ComListView *this)

{
  int iVar1;
  int *piVar2;
  QVariant aQStack_38 [16];
  QModelIndex aQStack_28 [16];

  QAbstractItemView::currentIndex();
  iVar1 = QModelIndex::isValid(aQStack_28);
  if (iVar1 != 0) {
    piVar2 = (int *)QStandardItemModel::itemFromIndex(*(QModelIndex **)(this + 0x2c));
    (**(code **)(*piVar2 + 8))(aQStack_38,piVar2,0x104);
    QVariant::toInt((bool *)aQStack_38);
    QVariant::~QVariant(aQStack_38);
    iVar1 = QAbstractItemView::indexWidget(*(QModelIndex **)(*(int *)(this + 0x28) + 0x10));
    if (iVar1 != 0) {
      iVar1 = __dynamic_cast(iVar1,&QWidget::typeinfo,&ComListViewItem::typeinfo,0);
      if (iVar1 != 0) {
        ComListViewItem::refresh(iVar1);
      }
    }
  }
  return;
}
