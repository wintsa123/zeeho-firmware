// 功能：WifiManager：设置 WifiApConfig。
// 名称：setWifiApConfig
// 地址：0x168dc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setWifiApConfig(network::SoftapConfig const&) */

void __thiscall network::WifiManager::setWifiApConfig(WifiManager *this,SoftapConfig *param_1)

{
  setWifiApConfig(this + *(int *)(*(int *)this + -0x10),param_1);
  return;
}
