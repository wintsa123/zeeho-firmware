// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、QVariant::QVariant 的调用。
// 名称：offWifi
// 地址：0x761c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::offWifi() */

void SetupWifiPage::offWifi(void)

{
  RefCount *local_24;
  QVariant aQStack_20 [20];

  local_24 = SetupStrIdConst::SetupWifiSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiSwitch);
  QVariant::QVariant(aQStack_20,false);
  SetupControl::saveItemSetting((QString *)&local_24,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  QString::~QString((QString *)&local_24);
  return;
}
