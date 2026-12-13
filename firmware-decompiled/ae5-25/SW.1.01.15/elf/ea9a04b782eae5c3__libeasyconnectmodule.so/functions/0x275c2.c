// 功能：APPListener：处理 PhoneAppInfo 事件。
// 名称：onPhoneAppInfo
// 地址：0x275c2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onPhoneAppInfo(std::__cxx11::string const&) */

void __thiscall APPListener::onPhoneAppInfo(APPListener *this,string *param_1)

{
  int *piVar1;
  code *pcVar2;
  string asStack_28 [24];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x20);
  std::__cxx11::string::string(asStack_28,param_1);
  (*pcVar2)(piVar1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}
