// 功能：SPWifiManagerImpl：读取 WifiApAttribute。
// 名称：getWifiApAttribute
// 地址：0x16048
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::getWifiApAttribute(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::getWifiApAttribute
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","getWifiApAttribute",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00015f04(auStack_30);
  return uVar1;
}
