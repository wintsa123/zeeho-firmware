// 功能：将调用转交给 getP2pGoInfo。
// 名称：getP2pGoInfo
// 地址：0x18364
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::getP2pGoInfo(std::__cxx11::string const&,
   std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
network::WifiManager::getP2pGoInfo
          (WifiManager *this,string *param_1,string *param_2,string *param_3)

{
  getP2pGoInfo(this + *(int *)(*(int *)this + -0x3c),param_1,param_2,param_3);
  return;
}
