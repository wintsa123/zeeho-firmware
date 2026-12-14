// 功能：转发语音文本。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x3c 指向 easyconnect_service::SPECCallback::OnVRTextReceived（0x2ab54）。沿用基类实现，未见业务处理。
// 名称：onVRTextReceived
// 地址：0x277fa
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onVRTextReceived(ECSDKFrameWork::ECVRTextInfo const&) */

void __thiscall APPListener::onVRTextReceived(APPListener *this,ECVRTextInfo *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_50;
  undefined4 local_4c;
  string asStack_48 [24];
  string asStack_30 [24];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x3c);
  local_50 = *(undefined4 *)param_1;
  local_4c = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string(asStack_48,(string *)(param_1 + 8));
  std::__cxx11::string::string(asStack_30,(string *)(param_1 + 0x20));
  (*pcVar2)(piVar1,&local_50);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
