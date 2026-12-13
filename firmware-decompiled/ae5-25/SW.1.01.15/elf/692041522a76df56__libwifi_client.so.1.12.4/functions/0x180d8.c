// 功能：WifiManager：启用 WifiSta。
// 名称：enableWifiSta
// 地址：0x180d8
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::enableWifiSta(std::__cxx11::string const&) */

void __thiscall network::WifiManager::enableWifiSta(WifiManager *this,string *param_1)

{
  enableWifiSta((string *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
