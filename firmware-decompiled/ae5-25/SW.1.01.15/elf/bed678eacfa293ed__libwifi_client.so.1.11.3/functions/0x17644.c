// 功能：将调用转交给 staIgnoreNetwork。
// 名称：staIgnoreNetwork
// 地址：0x17644
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::staIgnoreNetwork(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
network::WifiManager::staIgnoreNetwork(WifiManager *this,string *param_1,string *param_2)

{
  staIgnoreNetwork((string *)(this + *(int *)(*(int *)this + -0x24)),param_1);
  return;
}
