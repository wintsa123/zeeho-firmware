// 功能：SPWifiManagerImpl：设置 MiraCastPort。
// 名称：setMiraCastPort
// 地址：0x16978
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::setMiraCastPort(int) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::setMiraCastPort(SPWifiManagerImpl *this,int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","setMiraCastPort",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x58))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
