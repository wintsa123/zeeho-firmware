// 功能：功能未能确认；可见对 QStandardItemModel::indexFromItem、QAbstractItemView::currentIndex 的调用。
// 名称：itemValueChanged
// 地址：0x41ea6ccc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::itemValueChanged(QStandardItem*, int) */

void __thiscall ComListView::itemValueChanged(ComListView *this,QStandardItem *param_1,int param_2)

{
  RefCount *local_4c;
  RefCount *local_48 [4];
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int local_28;

  QStandardItemModel::indexFromItem((QStandardItem *)&local_38);
  QAbstractItemView::currentIndex();
  if (local_38 != local_28) {
    setIndexPress(this,local_38,uStack_34,uStack_30,local_2c);
    refreshCurrentIndex(this,(QModelIndex *)&local_38,true);
  }
  if (this[0x18] != (ComListView)0x0) {
    setMuteFlag(this,false);
  }
  updateCurrentIndexModel(this,param_2);
  (**(code **)(*(int *)param_1 + 8))((QVariant *)local_48,param_1,0x102);
  QVariant::toString();
  QVariant::~QVariant((QVariant *)local_48);
  local_48[0] = local_4c;
  QtPrivate::RefCount::ref(local_4c);
  valueChangeSig(this,(QVariant *)local_48,param_2);
  QString::~QString((QString *)local_48);
  timeReset(this);
  QString::~QString((QString *)&local_4c);
  return;
}
