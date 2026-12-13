// 功能：WifiManager：清除 WifiApConfig。
// 名称：clearWifiApConfig
// 地址：0x16d7c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::clearWifiApConfig() */

void __thiscall network::WifiManager::clearWifiApConfig(WifiManager *this)

{
  clearWifiApConfig(this + *(int *)(*(int *)this + -0x1c));
  return;
}
