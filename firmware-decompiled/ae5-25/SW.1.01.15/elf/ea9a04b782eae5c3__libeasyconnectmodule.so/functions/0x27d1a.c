// 功能：转发升级错误。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x60 指向 ECCallBack::OnOTAUpdateError（0x2afd0）。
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
