// 功能：实现 staIgnoreNetwork：处理相关业务逻辑；调用 spnetwork::SPWifiManagerImpl::staIgnoreNetwork、FUN_00015e20、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，返回处理结果。
// 名称：staIgnoreNetwork
// 地址：0x162c8
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::staIgnoreNetwork(std::__cxx11::string const&, std::__cxx11::string
   const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::staIgnoreNetwork
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","staIgnoreNetwork",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x40))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00015f04(auStack_30);
  return uVar1;
}
