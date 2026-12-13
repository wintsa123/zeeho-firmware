// 功能：PhoneBookListModel：设置 NameList。
// 名称：setNameList
// 地址：0x1221e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::setNameList(QStringList const&) */

void __thiscall PhoneBookListModel::setNameList(PhoneBookListModel *this,QStringList *param_1)

{
  QAbstractItemModel::beginResetModel();
  QList<QString>::clear();
  QList<QString>::operator=((QList<QString> *)(this + 8),(QList *)param_1);
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  return;
}
