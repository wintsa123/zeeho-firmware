// 功能：将调用转交给 staConnect。
// 名称：staConnect
// 地址：0x17c08
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::staConnect(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::staConnect
          (SPWifiManagerImpl *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  staConnect(this + -4,param_1,param_2,param_3,param_4);
  return;
}
