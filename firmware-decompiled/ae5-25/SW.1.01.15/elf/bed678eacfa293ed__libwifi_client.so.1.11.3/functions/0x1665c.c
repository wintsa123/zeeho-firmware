// 功能：功能未能确认；可见对 WifiManager、android::RefBase::incStrong 的调用。
// 名称：self
// 地址：0x1665c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManager::self() */

WifiManager * __thiscall network::WifiManager::self(WifiManager *this)

{
  WifiManager *pWVar1;

  if (gWifiManager == (WifiManager *)0x0) {
    pWVar1 = operator_new(0x20);
    WifiManager(pWVar1);
    android::RefBase::incStrong(pWVar1 + *(int *)(*(int *)pWVar1 + -0x28));
    if (gWifiManager != (WifiManager *)0x0) {
      android::RefBase::decStrong(gWifiManager + *(int *)(*(int *)gWifiManager + -0x28));
    }
    gWifiManager = pWVar1;
  }
  pWVar1 = gWifiManager;
  *(WifiManager **)this = gWifiManager;
  if (pWVar1 != (WifiManager *)0x0) {
    android::RefBase::incStrong(pWVar1 + *(int *)(*(int *)pWVar1 + -0x28));
  }
  return this;
}
