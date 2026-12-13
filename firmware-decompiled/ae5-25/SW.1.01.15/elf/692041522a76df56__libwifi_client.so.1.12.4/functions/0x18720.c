// 功能：WifiManager：设置 P2pDeviceName。
// 名称：setP2pDeviceName
// 地址：0x18720
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setP2pDeviceName(std::__cxx11::string const&) */

void __thiscall network::WifiManager::setP2pDeviceName(WifiManager *this,string *param_1)

{
  setP2pDeviceName((string *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
