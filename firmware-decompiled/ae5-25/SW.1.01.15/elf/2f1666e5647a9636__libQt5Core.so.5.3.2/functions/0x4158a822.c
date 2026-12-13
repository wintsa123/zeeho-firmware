// 功能：QSortFilterProxyModel：设置 SourceModel。
// 名称：setSourceModel
// 地址：0x4158a822
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setSourceModel(QAbstractItemModel*) */

void __thiscall
QSortFilterProxyModel::setSourceModel(QSortFilterProxyModel *this,QAbstractItemModel *param_1)

{
  int iVar1;
  int iVar2;
  Connection aCStack_2c [8];

  iVar2 = *(int *)(this + 4);
  QAbstractItemModel::beginResetModel((QAbstractItemModel *)this);
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2dataChanged(QModelIndex,QModelIndex)",
                      (QObject *)this,"1_q_sourceDataChanged(QModelIndex,QModelIndex)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2headerDataChanged(Qt::Orientation,int,int)",
                      (QObject *)this,"1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2rowsAboutToBeInserted(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2rowsInserted(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceRowsInserted(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2columnsAboutToBeInserted(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2columnsInserted(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceColumnsInserted(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2rowsAboutToBeRemoved(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2rowsRemoved(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceRowsRemoved(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2columnsAboutToBeRemoved(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2columnsRemoved(QModelIndex,int,int)",
                      (QObject *)this,"1_q_sourceColumnsRemoved(QModelIndex,int,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),
                      "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                      "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2rowsMoved(QModelIndex,int,int,QModelIndex,int)",
                      (QObject *)this,"1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),
                      "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                      "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),
                      "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                      "1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),
                      "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                      ,(QObject *)this,
                      "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     );
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),
                      "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                      ,(QObject *)this,
                      "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     );
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2modelAboutToBeReset()",(QObject *)this,
                      "1_q_sourceAboutToBeReset()");
  QObject::disconnect(*(QObject **)(iVar2 + 0x58),"2modelReset()",(QObject *)this,
                      "1_q_sourceReset()");
  QAbstractProxyModel::setSourceModel((QAbstractProxyModel *)this,param_1);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2dataChanged(QModelIndex,QModelIndex)",this,
                   "1_q_sourceDataChanged(QModelIndex,QModelIndex)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2headerDataChanged(Qt::Orientation,int,int)",this,
                   "1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsAboutToBeInserted(QModelIndex,int,int)",this,
                   "1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsInserted(QModelIndex,int,int)",this,
                   "1_q_sourceRowsInserted(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsAboutToBeInserted(QModelIndex,int,int)",this,
                   "1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsInserted(QModelIndex,int,int)",this,
                   "1_q_sourceColumnsInserted(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsAboutToBeRemoved(QModelIndex,int,int)",this,
                   "1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsRemoved(QModelIndex,int,int)",this,
                   "1_q_sourceRowsRemoved(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsAboutToBeRemoved(QModelIndex,int,int)",this,
                   "1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsRemoved(QModelIndex,int,int)",this,
                   "1_q_sourceColumnsRemoved(QModelIndex,int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                   "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2rowsMoved(QModelIndex,int,int,QModelIndex,int)",this,
                   "1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                   "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",this,
                   "1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                   ,this,
                   "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                   ,0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),
                   "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                   ,this,
                   "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                   ,0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),"2modelAboutToBeReset()",this
                   ,"1_q_sourceAboutToBeReset()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect((QObject *)aCStack_2c,*(undefined4 *)(iVar2 + 0x58),"2modelReset()",this,
                   "1_q_sourceReset()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  FUN_41588d14(iVar2);
  QAbstractItemModel::endResetModel((QAbstractItemModel *)this);
  iVar1 = FUN_41588c00(iVar2);
  if ((iVar1 != 0) && (*(char *)(iVar2 + 0x84) != '\0')) {
    FUN_4158952c(iVar2);
  }
  return;
}
