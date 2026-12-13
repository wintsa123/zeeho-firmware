// 功能：SPWifiManagerImpl：启动 P2pListen。
// 名称：startP2pListen
// 地址：0x16b74
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::startP2pListen(std::__cxx11::string const&, int) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::startP2pListen(SPWifiManagerImpl *this,string *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00016324(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","startP2pListen",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x70))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00016408(auStack_30);
  return uVar1;
}
