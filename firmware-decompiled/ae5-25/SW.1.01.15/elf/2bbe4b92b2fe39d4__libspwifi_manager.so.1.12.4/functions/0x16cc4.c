// 功能：将调用转交给 p2pDisconnect。
// 名称：p2pDisconnect
// 地址：0x16cc4
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::p2pDisconnect(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::p2pDisconnect(SPWifiManagerImpl *this,string *param_1)

{
  p2pDisconnect(this + -8,param_1);
  return;
}
