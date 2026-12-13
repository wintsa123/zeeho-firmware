// 功能：SPWifiManagerImpl：设置 SupplicantApAttr。
// 名称：setSupplicantApAttr
// 地址：0x168c8
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::setSupplicantApAttr(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::setSupplicantApAttr
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00016324(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","setSupplicantApAttr",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x50))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00016408(auStack_30);
  return uVar1;
}
