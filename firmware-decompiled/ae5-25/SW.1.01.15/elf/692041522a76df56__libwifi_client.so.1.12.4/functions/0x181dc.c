// 功能：WifiManager：禁用 WifiSta。
// 名称：disableWifiSta
// 地址：0x181dc
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::disableWifiSta(std::__cxx11::string const&) */

void __thiscall network::WifiManager::disableWifiSta(WifiManager *this,string *param_1)

{
  disableWifiSta((string *)(this + *(int *)(*(int *)this + -0x14)));
  return;
}
