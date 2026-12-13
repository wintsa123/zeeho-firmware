// 功能：OTAModule：发送 UpdateInfo。
// 名称：sendUpdateInfo
// 地址：0x17128
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::sendUpdateInfo(std::__cxx11::string) */

void __thiscall OTAModule::sendUpdateInfo(OTAModule *this,string *param_2)

{
  string asStack_28 [28];

  std::__cxx11::string::string(asStack_28,param_2);
  updateInfo(this,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}
