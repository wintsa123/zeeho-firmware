// 功能：将调用转交给 p2pDisconnect。
// 名称：p2pDisconnect
// 地址：0x19498
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::p2pDisconnect(std::__cxx11::string const&) */

void __thiscall network::WifiManager::p2pDisconnect(WifiManager *this,string *param_1)

{
  p2pDisconnect((string *)(this + *(int *)(*(int *)this + -0x48)));
  return;
}
