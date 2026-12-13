// 功能：SPWifiManagerImpl：启动 P2pGroup。
// 名称：startP2pGroup
// 地址：0x164c4
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::startP2pGroup(std::__cxx11::string const&, int) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::startP2pGroup(SPWifiManagerImpl *this,string *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","startP2pGroup",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x58))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00015f04(auStack_30);
  return uVar1;
}
