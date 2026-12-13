// 功能：WifiManager：启用 WifiAp。
// 名称：enableWifiAp
// 地址：0x16e8c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::enableWifiAp(std::__cxx11::string const&) */

void __thiscall network::WifiManager::enableWifiAp(WifiManager *this,string *param_1)

{
  enableWifiAp((string *)(this + *(int *)(*(int *)this + -0x20)));
  return;
}
