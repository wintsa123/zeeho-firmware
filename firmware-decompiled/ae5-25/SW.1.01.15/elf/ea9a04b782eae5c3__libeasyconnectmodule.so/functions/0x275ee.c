// 功能：转发蓝牙通话请求。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x70 指向 ECCallBack::BluetoothCallRequest（0x2e5c0）。
// 名称：onCallAction
// 地址：0x275ee
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onCallAction(ECSDKFrameWork::ECCallType, std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
APPListener::onCallAction(APPListener *this,undefined4 param_2,string *param_3,string *param_4)

{
  int *piVar1;
  code *pcVar2;
  string asStack_50 [24];
  string asStack_38 [28];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x70);
  std::__cxx11::string::string(asStack_50,param_3);
  std::__cxx11::string::string(asStack_38,param_4);
  (*pcVar2)(piVar1,param_2,asStack_50,asStack_38);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
