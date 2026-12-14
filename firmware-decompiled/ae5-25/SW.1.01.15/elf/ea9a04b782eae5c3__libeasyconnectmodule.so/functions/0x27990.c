// 功能：转发车端命令。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x28 指向 easyconnect_service::SPECCallback::OnCarCmdNotified（0x2ab4a）。沿用基类实现，未见业务处理。
// 名称：onCarCmdNotified
// 地址：0x27990
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onCarCmdNotified(ECSDKFrameWork::ECCarCmd const&) */

void __thiscall APPListener::onCarCmdNotified(APPListener *this,ECCarCmd *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_70;
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  ECCarCmd local_24;
  undefined4 local_20;
  undefined4 local_1c;

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x28);
  local_70 = *(undefined4 *)param_1;
  std::__cxx11::string::string(asStack_6c,(string *)(param_1 + 4));
  std::__cxx11::string::string(asStack_54,(string *)(param_1 + 0x1c));
  std::__cxx11::string::string(asStack_3c,(string *)(param_1 + 0x34));
  local_24 = param_1[0x4c];
  local_20 = *(undefined4 *)(param_1 + 0x50);
  local_1c = *(undefined4 *)(param_1 + 0x54);
  (*pcVar2)(piVar1,&local_70);
  ECSDKFrameWork::ECCarCmd::~ECCarCmd((ECCarCmd *)&local_70);
  return;
}
