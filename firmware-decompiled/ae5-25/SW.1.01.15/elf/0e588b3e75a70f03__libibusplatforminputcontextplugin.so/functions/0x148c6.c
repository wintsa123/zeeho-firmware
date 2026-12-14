// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusPendingReplyData::QDBusPendingReplyData、QDBusPendingReplyData::assign、QDBusPendingReplyData::setMetaTypes，根据条件分支处理，返回处理结果。
// 名称：FUN_000148c6
// 地址：0x148c6
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusPendingReplyData * FUN_000148c6(QDBusPendingReplyData *param_1)

{
  QDBusPendingReplyData::QDBusPendingReplyData(param_1);
  QDBusPendingReplyData::assign((QDBusPendingCall *)param_1);
  if (*(int *)param_1 != 0) {
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x0);
  }
  return param_1;
}
