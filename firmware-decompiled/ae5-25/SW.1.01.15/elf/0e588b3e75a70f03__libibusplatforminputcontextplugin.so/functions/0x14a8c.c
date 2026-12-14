// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusPendingCall::QDBusPendingCall、QDBusPendingCall::waitForFinished、QDBusPendingCall::reply、QVariant::QVariant、qDBusReplyFill，根据条件分支处理，返回处理结果。
// 名称：FUN_00014a8c
// 地址：0x14a8c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusError * FUN_00014a8c(QDBusError *param_1,QDBusPendingCall *param_2)

{
  QDBusError QVar1;
  int iVar2;
  QDBusError *pQVar3;
  QDBusError local_31;
  QDBusPendingCall aQStack_30 [4];
  QDBusMessage aQStack_2c [4];
  QVariant aQStack_28 [20];

  QDBusPendingCall::QDBusPendingCall(aQStack_30,param_2);
  QDBusPendingCall::waitForFinished();
  QDBusPendingCall::reply();
  QVariant::QVariant(aQStack_28,1,(void *)0x0);
  qDBusReplyFill(aQStack_2c,param_1,aQStack_28);
  iVar2 = QVariant::userType();
  if (iVar2 == 1) {
    pQVar3 = (QDBusError *)QVariant::constData();
    QVar1 = *pQVar3;
  }
  else {
    iVar2 = QVariant::convert((int)aQStack_28,(void *)0x1);
    QVar1 = (QDBusError)0x0;
    if (iVar2 != 0) {
      QVar1 = local_31;
    }
  }
  param_1[0x10] = QVar1;
  QVariant::~QVariant(aQStack_28);
  QDBusMessage::~QDBusMessage(aQStack_2c);
  QDBusPendingCall::~QDBusPendingCall(aQStack_30);
  return param_1;
}
