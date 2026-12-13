// 功能：将调用转交给 getWifiState。
// 名称：getWifiState
// 地址：0x16a3c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::getWifiState(std::__cxx11::string const&) */

void __thiscall network::WifiManager::getWifiState(WifiManager *this,string *param_1)

{
  getWifiState((string *)(this + *(int *)(*(int *)this + -0x40)));
  return;
}
