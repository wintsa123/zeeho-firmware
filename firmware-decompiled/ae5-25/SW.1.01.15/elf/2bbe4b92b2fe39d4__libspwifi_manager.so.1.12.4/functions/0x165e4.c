// 功能：SPWifiManagerImpl：启用 WifiAp。
// 名称：enableWifiAp
// 地址：0x165e4
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::enableWifiAp(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::enableWifiAp(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","enableWifiAp",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x18))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
