// 功能：PhoneBookListModel：设置 HistoryTimeList。
// 名称：setHistoryTimeList
// 地址：0x122238
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::setHistoryTimeList(QStringList const&) */

void __thiscall
PhoneBookListModel::setHistoryTimeList(PhoneBookListModel *this,QStringList *param_1)

{
  QAbstractItemModel::beginResetModel();
  QList<QString>::clear();
  QList<QString>::operator=((QList<QString> *)(this + 0x10),(QList *)param_1);
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  return;
}
