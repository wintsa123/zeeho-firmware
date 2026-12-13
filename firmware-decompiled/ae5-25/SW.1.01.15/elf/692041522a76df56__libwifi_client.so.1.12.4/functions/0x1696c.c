// 功能：WifiManager：设置 WifiEventListener。
// 名称：setWifiEventListener
// 地址：0x1696c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to
   network::WifiManager::setWifiEventListener(android::sp<network::WifiEventListenerItf>) */

void __thiscall network::WifiManager::setWifiEventListener(WifiManager *this)

{
  setWifiEventListener(this + *(int *)(*(int *)this + -0x3c));
  return;
}
