// 功能：WifiManager：设置 WifiApAttribute。
// 名称：setWifiApAttribute
// 地址：0x17bc0
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setWifiApAttribute(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
network::WifiManager::setWifiApAttribute(WifiManager *this,string *param_1,string *param_2)

{
  setWifiApAttribute((string *)(this + *(int *)(*(int *)this + -0x14)),param_1);
  return;
}
