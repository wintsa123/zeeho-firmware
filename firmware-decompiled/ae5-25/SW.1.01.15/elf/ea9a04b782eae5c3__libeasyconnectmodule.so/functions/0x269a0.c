// 功能：SDKListener：处理 LicenseAuthFail 事件。
// 名称：onLicenseAuthFail
// 地址：0x269a0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* SDKListener::onLicenseAuthFail(int, std::__cxx11::string const&) */

void __thiscall SDKListener::onLicenseAuthFail(SDKListener *this,int param_1,string *param_2)

{
  int *piVar1;
  code *pcVar2;
  string asStack_30 [28];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0xc);
  std::__cxx11::string::string(asStack_30,param_2);
  (*pcVar2)(piVar1,param_1,asStack_30);
  std::__cxx11::string::_M_dispose();
  return;
}
