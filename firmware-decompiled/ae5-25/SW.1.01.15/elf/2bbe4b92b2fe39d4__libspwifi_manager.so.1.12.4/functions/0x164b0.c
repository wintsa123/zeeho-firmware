// 功能：SPWifiManagerImpl：设置 WifiApConfig。
// 名称：setWifiApConfig
// 地址：0x164b0
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::setWifiApConfig(network::SoftapConfig const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::setWifiApConfig(SPWifiManagerImpl *this,SoftapConfig *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","setWifiApConfig",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
