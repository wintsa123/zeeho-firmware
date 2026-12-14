// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_418d045a、QString::fromLatin1_helper、QObject::setObjectName、FUN_4186e0ca，使用字符串 "qt_datetimedit_calendar"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d04b4
// 地址：0x418d04b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d04b4(int param_1,int param_2)

{
  QString *pQVar1;
  undefined4 uVar2;
  undefined4 local_24 [2];

  if (*(int *)(param_1 + 0x268) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    pQVar1 = operator_new(0x30);
    FUN_418d045a(pQVar1,uVar2,param_2);
    *(QString **)(param_1 + 0x268) = pQVar1;
    local_24[0] = QString::fromLatin1_helper("qt_datetimedit_calendar",0x17);
    QObject::setObjectName(pQVar1);
    FUN_4186e0ca((Connection *)local_24);
    QObject::connect((Connection *)local_24,*(undefined4 *)(param_1 + 0x268),
                     "2newDateSelected(QDate)",uVar2,"1setDate(QDate)",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
    QObject::connect((Connection *)local_24,*(undefined4 *)(param_1 + 0x268),
                     "2hidingCalendar(QDate)",uVar2,"1setDate(QDate)",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
    QObject::connect((Connection *)local_24,*(undefined4 *)(param_1 + 0x268),"2activated(QDate)",
                     uVar2,"1setDate(QDate)",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
    QObject::connect((Connection *)local_24,*(undefined4 *)(param_1 + 0x268),"2activated(QDate)",
                     *(undefined4 *)(param_1 + 0x268),"1close()",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
    QObject::connect((Connection *)local_24,*(undefined4 *)(param_1 + 0x268),"2resetButton()",uVar2,
                     "1_q_resetButton()",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
  }
  else if (param_2 != 0) {
    FUN_418d0248(*(int *)(param_1 + 0x268));
  }
  FUN_418d03da(param_1);
  return;
}
