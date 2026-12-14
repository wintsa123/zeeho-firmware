// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::disconnect、QObject::removeEventFilter、QObject::connect、QMetaObject::Connection::~Connection、QObject::installEventFilter，使用字符串 "2dateChanged(QDate)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4b08
// 地址：0x418c4b08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4b08(int param_1,uint param_2)

{
  QObject *pQVar1;
  QObject *pQVar2;
  Connection aCStack_1c [8];

  pQVar1 = *(QObject **)(param_1 + 0x110);
  if ((*(int *)(pQVar1 + 0x18) != 0) != param_2) {
    pQVar2 = *(QObject **)(param_1 + 4);
    if (param_2 == 0) {
      *(undefined4 *)(pQVar1 + 0x18) = 0;
      QObject::disconnect(pQVar1,"2dateChanged(QDate)",pQVar2,"1_q_slotChangeDate(QDate)");
      QObject::disconnect(*(QObject **)(param_1 + 0x110),"2editingFinished()",pQVar2,
                          "1_q_editingFinished()");
      QObject::removeEventFilter(*(QObject **)(param_1 + 0x104));
    }
    else {
      *(QObject **)(pQVar1 + 0x18) = pQVar2;
      QObject::connect(aCStack_1c,pQVar1,"2dateChanged(QDate)",pQVar2,"1_q_slotChangeDate(QDate)",0)
      ;
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x110),"2editingFinished()",pQVar2,
                       "1_q_editingFinished()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::installEventFilter(*(QObject **)(param_1 + 0x104));
    }
  }
  return;
}
