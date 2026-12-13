// 功能：功能未能确认；可见对 QDBusPendingReplyData::setMetaTypes 的调用。
// 名称：FUN_000161a8
// 地址：0x161a8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000161a8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00015f30();
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x1);
  }
  return;
}
