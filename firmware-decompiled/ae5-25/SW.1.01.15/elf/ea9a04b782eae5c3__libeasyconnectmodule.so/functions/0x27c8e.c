// 功能：转发升级完成。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x5c 指向 ECCallBack::OnOTAUpdateCompleted（0x2af04）。
// 名称：onOTAUpdateCompleted
// 地址：0x27c8e
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::onOTAUpdateCompleted(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, unsigned int) */

void __thiscall
OTAListener::onOTAUpdateCompleted
          (OTAListener *this,string *param_1,string *param_2,string *param_3,string *param_4,
          uint param_5)

{
  int *piVar1;
  code *pcVar2;
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [28];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x5c);
  std::__cxx11::string::string(asStack_80,param_1);
  std::__cxx11::string::string(asStack_68,param_2);
  std::__cxx11::string::string(asStack_50,param_3);
  std::__cxx11::string::string(asStack_38,param_4);
  (*pcVar2)(piVar1,asStack_80,asStack_68,asStack_50,asStack_38,param_5);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
