// 功能：功能未能确认；函数体调用了 FUN_00016324、FUN_00016408。
// 名称：staScan
// 地址：0x16724
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::staScan(std::__cxx11::string const&) */

undefined4 __thiscall spnetwork::SPWifiManagerImpl::staScan(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","staScan",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x34))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
