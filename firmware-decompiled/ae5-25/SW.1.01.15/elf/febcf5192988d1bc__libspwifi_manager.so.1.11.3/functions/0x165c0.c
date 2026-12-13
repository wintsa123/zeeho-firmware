// 功能：SPWifiManagerImpl：启动 P2pListen。
// 名称：startP2pListen
// 地址：0x165c0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::startP2pListen(std::__cxx11::string const&,
   int) */

void __thiscall
spnetwork::SPWifiManagerImpl::startP2pListen(SPWifiManagerImpl *this,string *param_1,int param_2)

{
  startP2pListen(this + -8,param_1,param_2);
  return;
}
