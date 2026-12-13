// 功能：PhoneBookListModel：设置 HistoryTypeList。
// 名称：setHistoryTypeList
// 地址：0x12263c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::setHistoryTypeList(QList<BtPhoneHistoryState> const&) */

void __thiscall PhoneBookListModel::setHistoryTypeList(PhoneBookListModel *this,QList *param_1)

{
  undefined4 uVar1;
  QList *local_14;

  local_14 = param_1;
  QAbstractItemModel::beginResetModel();
  local_14 = *(QList **)(this + 0x14);
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  QList<BtPhoneHistoryState>::~QList((QList<BtPhoneHistoryState> *)&local_14);
  if (*(int *)(this + 0x14) != *(int *)param_1) {
    QList<BtPhoneHistoryState>::QList((QList<BtPhoneHistoryState> *)&local_14,param_1);
    uVar1 = *(undefined4 *)(this + 0x14);
    *(QList **)(this + 0x14) = local_14;
    local_14 = (QList *)uVar1;
    QList<BtPhoneHistoryState>::~QList((QList<BtPhoneHistoryState> *)&local_14);
  }
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  return;
}
