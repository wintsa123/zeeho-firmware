// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、FUN_414d7b82、FUN_414d552c、operator_delete、FUN_414d5726，使用字符串 "2rowsAboutToBeRemoved(QModelIndex,int,int)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158249c
// 地址：0x4158249c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158249c(int param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  QObject *pQStack_1c;

  if (param_2 == (QObject *)0x0) {
    iVar1 = 0;
  }
  else {
    local_20 = param_3;
    pQStack_1c = (QObject *)param_4;
    iVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_20 = iVar1;
  pQStack_1c = param_2;
  if (iVar1 != *(int *)(param_1 + 0x40)) {
    if (iVar1 != 0) {
      FUN_414d7b82(iVar1);
    }
    if (((*(int *)(param_1 + 0x40) != 0) && (iVar2 = FUN_414d552c(), iVar2 == 0)) &&
       (*(void **)(param_1 + 0x40) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 0x40));
    }
    *(int *)(param_1 + 0x40) = iVar1;
    *(QObject **)(param_1 + 0x44) = param_2;
  }
  FUN_414d5726((Connection *)&local_20);
  if (param_2 != (QObject *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    QObject::connect((QObject *)&local_20,param_2,"2rowsAboutToBeRemoved(QModelIndex,int,int)",uVar3
                     ,"1_q_rowsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,"2columnsAboutToBeRemoved(QModelIndex,int,int)",
                     uVar3,"1_q_columnsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,"2rowsAboutToBeInserted(QModelIndex,int,int)",
                     uVar3,"1_q_rowsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,"2columnsAboutToBeInserted(QModelIndex,int,int)",
                     uVar3,"1_q_columnsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,
                     "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",uVar3,
                     "1_q_layoutAboutToBeChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,
                     "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",uVar3,
                     "1_q_layoutAboutToBeChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,"2rowsMoved(QModelIndex,int,int,QModelIndex,int)",
                     uVar3,"1_q_layoutChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,
                     "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",uVar3,
                     "1_q_layoutChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,
                     "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,uVar3,
                     "1_q_layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,
                     "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,uVar3,
                     "1_q_layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QObject *)&local_20,param_2,"2modelReset()",uVar3,"1reset()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  return;
}
