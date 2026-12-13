// 功能：将调用转交给 staIgnoreNetwork。
// 名称：staIgnoreNetwork
// 地址：0x16318
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::staIgnoreNetwork(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::staIgnoreNetwork
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  staIgnoreNetwork(this + -4,param_1,param_2);
  return;
}
