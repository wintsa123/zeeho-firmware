// 功能：SPWifiManagerImpl：设置 SupplicantApConfig。
// 名称：setSupplicantApConfig
// 地址：0x1782c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::setSupplicantApConfig(network::SupplicantApConfig) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::setSupplicantApConfig(SPWifiManagerImpl *this,string *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];

  FUN_00016324(auStack_98,"SPWifiManagerImpl","SPWifiManagerImpl","setSupplicantApConfig",0);
  piVar2 = *(int **)(this + 0x10);
  pcVar3 = *(code **)(*piVar2 + 0x4c);
  std::__cxx11::string::string(asStack_80,param_2);
  std::__cxx11::string::string(asStack_68,param_2 + 0x18);
  std::__cxx11::string::string(asStack_50,param_2 + 0x30);
  std::__cxx11::string::string(asStack_38,param_2 + 0x48);
  uVar1 = (*pcVar3)(piVar2,asStack_80);
  network::SupplicantApConfig::~SupplicantApConfig((SupplicantApConfig *)asStack_80);
  FUN_00016408(auStack_98);
  return uVar1;
}
