// 功能：QTableView：设置 模型。
// 名称：setModel
// 地址：0x4193ae84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setModel(QAbstractItemModel*) */

void QTableView::setModel(QAbstractItemModel *param_1)

{
  int iVar1;
  QObject *pQVar2;
  int in_r1;
  int iVar3;
  int iVar4;
  Connection aCStack_1c [4];

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar4 + 0x18c);
  if (iVar3 != in_r1) {
    if ((iVar3 != 0) && (iVar1 = QAbstractItemModelPrivate::staticEmptyModel(), iVar3 != iVar1)) {
      QObject::disconnect(*(QObject **)(iVar4 + 0x18c),"2rowsInserted(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_updateSpanInsertedRows(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar4 + 0x18c),"2columnsInserted(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_updateSpanInsertedColumns(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar4 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_updateSpanRemovedRows(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar4 + 0x18c),"2columnsRemoved(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_updateSpanRemovedColumns(QModelIndex,int,int)");
    }
    pQVar2 = (QObject *)FUN_4186e0fe(iVar4 + 0x1a0);
    if (pQVar2 != (QObject *)0x0) {
      QObject::disconnect(pQVar2,"2currentRowChanged(QModelIndex,QModelIndex)",
                          *(QObject **)(iVar4 + 0x18c),"1submit()");
    }
    if (in_r1 != 0) {
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    (**(code **)(**(int **)(iVar4 + 0x2c0) + 0xd8))();
    (**(code **)(**(int **)(iVar4 + 700) + 0xd8))();
    QAbstractItemView::setModel(param_1);
  }
  return;
}
