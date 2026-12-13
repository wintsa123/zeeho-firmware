// 功能：将调用转交给 getSupplicantApAttr。
// 名称：getSupplicantApAttr
// 地址：0x16970
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::getSupplicantApAttr(std::__cxx11::string
   const&, std::__cxx11::string&) */

void __thiscall
spnetwork::SPWifiManagerImpl::getSupplicantApAttr
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  getSupplicantApAttr(this + -8,param_1,param_2);
  return;
}
