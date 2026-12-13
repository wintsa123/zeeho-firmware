// 功能：SPWifiManagerImpl：读取 P2pGoInfo。
// 名称：getP2pGoInfo
// 地址：0x16ccc
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::getP2pGoInfo(std::__cxx11::string const&, std::__cxx11::string&,
   std::__cxx11::string&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::getP2pGoInfo
          (SPWifiManagerImpl *this,string *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_30 [24];

  FUN_00016324(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","getP2pGoInfo",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x80))
                    (*(int **)(this + 0x10),param_1,param_2,param_3);
  FUN_00016408(auStack_30);
  return uVar1;
}
