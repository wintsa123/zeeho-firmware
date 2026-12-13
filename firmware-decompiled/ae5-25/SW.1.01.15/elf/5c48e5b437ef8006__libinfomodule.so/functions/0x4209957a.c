// 功能：功能未能确认；可见对 parserReadyActivity、QtPrivate::QStringList_contains 的调用。
// 名称：isActivityReady
// 地址：0x4209957a
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::isActivityReady(QString const&) */

void InfoModuleImpl::isActivityReady(QString *param_1)

{
  parserReadyActivity((InfoModuleImpl *)param_1);
  QtPrivate::QStringList_contains(param_1 + 8);
  return;
}
