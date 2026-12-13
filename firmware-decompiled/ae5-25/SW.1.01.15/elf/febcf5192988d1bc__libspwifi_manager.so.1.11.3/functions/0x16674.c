// 功能：功能未能确认；函数体调用了 FUN_00015e20、FUN_00015f04。
// 名称：p2pDisconnect
// 地址：0x16674
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::p2pDisconnect(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::p2pDisconnect(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","p2pDisconnect",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x6c))(*(int **)(this + 0x10),param_1);
  FUN_00015f04(auStack_28);
  return uVar1;
}
