// 功能：SPWifiManagerImpl：启动 P2pGroup。
// 名称：startP2pGroup
// 地址：0x16514
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::startP2pGroup(std::__cxx11::string const&,
   int) */

void __thiscall
spnetwork::SPWifiManagerImpl::startP2pGroup(SPWifiManagerImpl *this,string *param_1,int param_2)

{
  startP2pGroup(this + -8,param_1,param_2);
  return;
}
