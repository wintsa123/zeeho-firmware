// 功能：SPWifiManagerImpl：清除 WifiApConfig。
// 名称：clearWifiApConfig
// 地址：0x16098
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::clearWifiApConfig() */

undefined4 __thiscall spnetwork::SPWifiManagerImpl::clearWifiApConfig(SPWifiManagerImpl *this)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","clearWifiApConfig",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x14))();
  FUN_00015f04(auStack_28);
  return uVar1;
}
