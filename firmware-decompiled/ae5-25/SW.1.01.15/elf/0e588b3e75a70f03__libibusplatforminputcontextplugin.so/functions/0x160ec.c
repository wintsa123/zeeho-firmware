// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_00014b7a、QVariant::~QVariant、QString::fromLatin1_helper、QDBusAbstractInterface::asyncCallWithArgumentList，使用字符串 "Exit"。
// 名称：FUN_000160ec
// 地址：0x160ec
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusPendingReplyData *
FUN_000160ec(QDBusPendingReplyData *param_1,QList *param_2,undefined1 param_3)

{
  undefined1 local_31;
  undefined4 *local_30;
  undefined4 local_2c;
  QVariant aQStack_28 [16];

  local_30 = &QListData::shared_null;
  local_31 = param_3;
  QVariant::QVariant(aQStack_28,1,&local_31,0);
  FUN_00014b7a(&local_30,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  local_2c = QString::fromLatin1_helper("Exit",4);
  QDBusAbstractInterface::asyncCallWithArgumentList((QString *)aQStack_28,param_2);
  QDBusPendingReplyData::QDBusPendingReplyData(param_1);
  QDBusPendingReplyData::assign((QDBusPendingCall *)param_1);
  FUN_0001604c(param_1);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_28);
  FUN_000147b4(&local_2c);
  FUN_000148b0(&local_30);
  return param_1;
}
