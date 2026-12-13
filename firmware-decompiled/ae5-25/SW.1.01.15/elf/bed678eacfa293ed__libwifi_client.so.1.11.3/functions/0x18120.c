// 功能：将调用转交给 p2pConnect。
// 名称：p2pConnect
// 地址：0x18120
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::p2pConnect(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall network::WifiManager::p2pConnect(WifiManager *this,string *param_1,string *param_2)

{
  p2pConnect((string *)(this + *(int *)(*(int *)this + -0x34)),param_1);
  return;
}
