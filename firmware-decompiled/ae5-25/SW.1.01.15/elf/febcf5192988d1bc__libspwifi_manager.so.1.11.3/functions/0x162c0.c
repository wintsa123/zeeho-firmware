// 功能：将调用转交给 staDisconnect。
// 名称：staDisconnect
// 地址：0x162c0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::staDisconnect(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::staDisconnect(SPWifiManagerImpl *this,string *param_1)

{
  staDisconnect(this + -4,param_1);
  return;
}
