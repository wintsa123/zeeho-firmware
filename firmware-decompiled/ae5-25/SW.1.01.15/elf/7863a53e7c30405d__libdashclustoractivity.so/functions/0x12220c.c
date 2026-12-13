// 功能：PhoneBookListModel：设置 NumberList。
// 名称：setNumberList
// 地址：0x12220c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::setNumberList(QStringList const&) */

void __thiscall PhoneBookListModel::setNumberList(PhoneBookListModel *this,QStringList *param_1)

{
  QAbstractItemModel::beginResetModel();
  QList<QString>::clear();
  QList<QString>::operator=((QList<QString> *)(this + 0xc),(QList *)param_1);
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  return;
}
