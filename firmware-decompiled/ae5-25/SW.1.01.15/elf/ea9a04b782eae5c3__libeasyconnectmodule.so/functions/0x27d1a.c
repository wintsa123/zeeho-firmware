// 功能：OTAListener：处理 OTAUpdateError 事件。
// 名称：onOTAUpdateError
// 地址：0x27d1a
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::onOTAUpdateError(int, std::__cxx11::string const&) */

void __thiscall OTAListener::onOTAUpdateError(OTAListener *this,int param_1,string *param_2)

{
  int *piVar1;
  code *pcVar2;
  string asStack_30 [28];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x60);
  std::__cxx11::string::string(asStack_30,param_2);
  (*pcVar2)(piVar1,param_1,asStack_30);
  std::__cxx11::string::_M_dispose();
  return;
}
