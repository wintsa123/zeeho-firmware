// 功能：转发导航抬头显示。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x24 指向 easyconnect_service::SPECCallback::OnPhoneAppHUD（0x2ab48）。沿用基类实现，未见业务处理。
// 名称：onPhoneAppHUD
// 地址：0x278cc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onPhoneAppHUD(ECSDKFrameWork::ECNavigationHudInfo const&) */

void __thiscall APPListener::onPhoneAppHUD(APPListener *this,ECNavigationHudInfo *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_b0;
  string asStack_ac [24];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  string asStack_80 [24];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  string asStack_50 [24];
  string asStack_38 [28];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x24);
  local_b0 = *(undefined4 *)param_1;
  std::__cxx11::string::string(asStack_ac,(string *)(param_1 + 4));
  local_94 = *(undefined4 *)(param_1 + 0x1c);
  local_90 = *(undefined4 *)(param_1 + 0x20);
  local_8c = *(undefined4 *)(param_1 + 0x24);
  local_88 = *(undefined4 *)(param_1 + 0x28);
  local_84 = *(undefined4 *)(param_1 + 0x2c);
  std::__cxx11::string::string(asStack_80,(string *)(param_1 + 0x30));
  local_68 = *(undefined4 *)(param_1 + 0x48);
  local_64 = *(undefined4 *)(param_1 + 0x4c);
  local_60 = *(undefined4 *)(param_1 + 0x50);
  local_5c = *(undefined4 *)(param_1 + 0x54);
  local_58 = *(undefined4 *)(param_1 + 0x58);
  uStack_54 = *(undefined4 *)(param_1 + 0x5c);
  std::__cxx11::string::string(asStack_50,(string *)(param_1 + 0x60));
  std::__cxx11::string::string(asStack_38,(string *)(param_1 + 0x78));
  (*pcVar2)(piVar1,&local_b0);
  ECSDKFrameWork::ECNavigationHudInfo::~ECNavigationHudInfo((ECNavigationHudInfo *)&local_b0);
  return;
}
