// 功能：将调用转交给 getWifiApAttribute。
// 名称：getWifiApAttribute
// 地址：0x16c78
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::getWifiApAttribute(std::__cxx11::string const&,
   std::__cxx11::string&) */

void __thiscall
network::WifiManager::getWifiApAttribute(WifiManager *this,string *param_1,string *param_2)

{
  getWifiApAttribute(this + *(int *)(*(int *)this + -0x18),param_1,param_2);
  return;
}
