// 功能：PhoneBookListModel：清除 PhoneHistoryRecord。
// 名称：clearPhoneHistoryRecord
// 地址：0x1221b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::clearPhoneHistoryRecord() */

void PhoneBookListModel::clearPhoneHistoryRecord(void)

{
  int iVar1;
  int in_r0;
  RefCount *pRVar2;
  undefined4 uStack_14;

  QAbstractItemModel::beginResetModel();
  QList<QString>::clear();
  QList<QString>::clear();
  QList<QString>::clear();
  uStack_14 = *(undefined4 *)(in_r0 + 0x14);
  *(undefined4 **)(in_r0 + 0x14) = &QListData::shared_null;
  QList<BtPhoneHistoryState>::~QList((QList<BtPhoneHistoryState> *)&uStack_14);
  pRVar2 = *(RefCount **)(in_r0 + 0x18);
  *(undefined4 **)(in_r0 + 0x18) = &QListData::shared_null;
  iVar1 = QtPrivate::RefCount::deref(pRVar2);
  if (iVar1 == 0) {
    FUN_00121ca8(pRVar2);
  }
  pRVar2 = *(RefCount **)(in_r0 + 0x1c);
  *(undefined4 **)(in_r0 + 0x1c) = &QListData::shared_null;
  iVar1 = QtPrivate::RefCount::deref(pRVar2);
  if (iVar1 == 0) {
    QListData::dispose((Data *)pRVar2);
  }
  *(undefined4 *)(in_r0 + 0x20) = 0;
  QAbstractItemModel::endResetModel();
  return;
}
