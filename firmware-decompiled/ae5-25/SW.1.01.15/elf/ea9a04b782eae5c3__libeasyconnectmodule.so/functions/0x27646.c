// 功能：转发开始输入。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x2c 指向 easyconnect_service::SPECCallback::OnInputStart（0x2ab4c）。沿用基类实现，未见业务处理。
// 名称：onInputStart
// 地址：0x27646
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onInputStart(ECSDKFrameWork::ECInputInfo const&) */

void __thiscall APPListener::onInputStart(APPListener *this,ECInputInfo *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_44;
  undefined4 local_40;
  string asStack_3c [24];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x2c);
  local_44 = *(undefined4 *)param_1;
  local_40 = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string(asStack_3c,(string *)(param_1 + 8));
  local_24 = *(undefined4 *)(param_1 + 0x20);
  local_20 = *(undefined4 *)(param_1 + 0x24);
  local_1c = *(undefined4 *)(param_1 + 0x28);
  (*pcVar2)(piVar1,&local_44);
  std::__cxx11::string::_M_dispose();
  return;
}
