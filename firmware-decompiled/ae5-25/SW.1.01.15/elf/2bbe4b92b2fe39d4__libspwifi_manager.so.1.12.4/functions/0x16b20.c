// 功能：SPWifiManagerImpl：停止 P2pGroup。
// 名称：stopP2pGroup
// 地址：0x16b20
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::stopP2pGroup(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::stopP2pGroup(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","stopP2pGroup",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x6c))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
