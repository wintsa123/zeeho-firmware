// 功能：功能未能确认；可见对 QDBusPendingReplyData::assign、QDBusPendingReplyData::setMetaTypes 的调用。
// 名称：FUN_00016a88
// 地址：0x16a88
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00016a88(QDBusPendingCall *param_1)

{
  QDBusPendingReplyData::assign(param_1);
  if (*(int *)param_1 != 0) {
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x0);
  }
  return;
}
