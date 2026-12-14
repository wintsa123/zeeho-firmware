// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41948b10、QAbstractItemView::setModel、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2pressed(QModelIndex)"，读写参数对象字段。
// 名称：FUN_4194a8ce
// 地址：0x4194a8ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194a8ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  QAbstractItemModel *this;
  undefined4 uStack_1c;

  this = *(QAbstractItemModel **)(param_1 + 4);
  uStack_1c = param_4;
  pvVar1 = operator_new(0x10);
  FUN_41948b10(pvVar1,this);
  QAbstractItemView::setModel(this);
  QObject::connect((Connection *)&uStack_1c,this,"2pressed(QModelIndex)",this,
                   "1_q_emitItemPressed(QModelIndex)",0,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,this,"2clicked(QModelIndex)",this,
                   "1_q_emitItemClicked(QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,this,"2doubleClicked(QModelIndex)",this,
                   "1_q_emitItemDoubleClicked(QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,this,"2activated(QModelIndex)",this,
                   "1_q_emitItemActivated(QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,this,"2entered(QModelIndex)",this,
                   "1_q_emitItemEntered(QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x18c),
                   "2dataChanged(QModelIndex,QModelIndex)",this,"1_q_emitItemChanged(QModelIndex)",0
                  );
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  uVar2 = QAbstractItemView::selectionModel((QAbstractItemView *)this);
  QObject::connect((Connection *)&uStack_1c,uVar2,"2currentChanged(QModelIndex,QModelIndex)",this,
                   "1_q_emitCurrentItemChanged(QModelIndex,QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  uVar2 = QAbstractItemView::selectionModel((QAbstractItemView *)this);
  QObject::connect((Connection *)&uStack_1c,uVar2,"2selectionChanged(QItemSelection,QItemSelection)"
                   ,this,"2itemSelectionChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x18c),
                   "2dataChanged(QModelIndex,QModelIndex)",this,
                   "1_q_dataChanged(QModelIndex,QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x18c),
                   "2columnsRemoved(QModelIndex,int,int)",this,"1_q_sort()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  return;
}
