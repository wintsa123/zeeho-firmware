// 功能：将调用转交给 staDisconnect。
// 名称：staDisconnect
// 地址：0x1850c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::staDisconnect(std::__cxx11::string const&) */

void __thiscall network::WifiManager::staDisconnect(WifiManager *this,string *param_1)

{
  staDisconnect((string *)(this + *(int *)(*(int *)this + -0x20)));
  return;
}
