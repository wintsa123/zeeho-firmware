// 功能：功能未能确认；可见对 QDBusPendingReplyData::setMetaTypes 的调用。
// 名称：FUN_0001604c
// 地址：0x1604c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001604c(int *param_1)

{
  if (*param_1 != 0) {
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x0);
  }
  return;
}
