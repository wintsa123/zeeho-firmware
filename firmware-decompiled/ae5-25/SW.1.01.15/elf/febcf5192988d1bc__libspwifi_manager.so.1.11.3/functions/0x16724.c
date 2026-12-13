// 功能：将调用转交给 getP2pGoInfo。
// 名称：getP2pGoInfo
// 地址：0x16724
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::getP2pGoInfo(std::__cxx11::string const&,
   std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
spnetwork::SPWifiManagerImpl::getP2pGoInfo
          (SPWifiManagerImpl *this,string *param_1,string *param_2,string *param_3)

{
  getP2pGoInfo(this + -8,param_1,param_2,param_3);
  return;
}
