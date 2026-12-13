// 功能：将调用转交给 staScan。
// 名称：staScan
// 地址：0x1626c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::staScan(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::staScan(SPWifiManagerImpl *this,string *param_1)

{
  staScan(this + -4,param_1);
  return;
}
