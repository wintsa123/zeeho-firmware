// 功能：功能未能确认；可见对 QStandardItemModel::item、QStandardItemModel::indexFromItem 的调用。
// 名称：refreshItemAll
// 地址：0x41ea6b36
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::refreshItemAll() */

void __thiscall ComListView::refreshItemAll(ComListView *this)

{
  int iVar1;
  QStandardItem *pQVar2;
  ComListViewItem *this_00;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = 0;
  while( true ) {
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    local_24 = 0;
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))
                      (*(int **)(this + 0x2c),(QStandardItem *)&local_30);
    if (iVar1 <= iVar3) break;
    pQVar2 = (QStandardItem *)QStandardItemModel::item(*(int *)(this + 0x2c),iVar3);
    QStandardItemModel::indexFromItem((QStandardItem *)&local_30);
    this_00 = operator_new(0x2c);
    ComListViewItem::ComListViewItem(this_00,this,pQVar2);
    iVar3 = iVar3 + 1;
    QAbstractItemView::setIndexWidget
              (*(QModelIndex **)(*(int *)(this + 0x28) + 0x10),(QWidget *)&local_30);
  }
  iVar1 = *(int *)(this + 0x1c);
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  local_28 = 0;
  local_24 = 0;
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))
                    (*(int **)(this + 0x2c),(QStandardItem *)&local_30);
  if (iVar1 < iVar3) {
    QStandardItemModel::item(*(int *)(this + 0x2c),*(int *)(this + 0x1c));
    QStandardItemModel::indexFromItem((QStandardItem *)&local_30);
    iVar3 = QModelIndex::isValid((QModelIndex *)&local_30);
    if (iVar3 != 0) {
      QAbstractItemView::setCurrentIndex(*(QModelIndex **)(*(int *)(this + 0x28) + 0x10));
    }
  }
  else {
    QStandardItemModel::item(*(int *)(this + 0x2c),0);
    QStandardItemModel::indexFromItem((QStandardItem *)&local_30);
    setIndexPress(this,local_30,uStack_2c,local_28,local_24);
    refreshCurrentIndex(this,(QModelIndex *)&local_30,false);
  }
  QWidget::update();
  return;
}
