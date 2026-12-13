// 功能：功能未能确认；可见对 InfoModuleImpl::parserReadyActivity、QtPrivate::QStringList_contains 的调用。
// 名称：isActivityReady
// 地址：0x42097000
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::isActivityReady(QString const&) */

void InfoModule::isActivityReady(QString *param_1)

{
  InfoModuleImpl *this;

  this = *(InfoModuleImpl **)(param_1 + 8);
  if (this == (InfoModuleImpl *)0x0) {
    return;
  }
  InfoModuleImpl::parserReadyActivity(this);
  QtPrivate::QStringList_contains(this + 8);
  return;
}
