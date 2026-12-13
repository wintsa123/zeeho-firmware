// 功能：将调用转交给 p2pConnect。
// 名称：p2pConnect
// 地址：0x1666c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::p2pConnect(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::p2pConnect(SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  p2pConnect(this + -8,param_1,param_2);
  return;
}
