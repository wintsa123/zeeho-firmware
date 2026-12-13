// 功能：功能未能确认；可见对 QMessageLogger::debug、std::__cxx11::string::string 的调用。
// 名称：OnPhoneAppInfo
// 地址：0x30014
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnPhoneAppInfo(std::__cxx11::string) */

void __thiscall ECCallBack::OnPhoneAppInfo(ECCallBack *this,string *param_2)

{
  EasyConnectModuleImpl *pEVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x129;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void ECCallBack::OnPhoneAppInfo(std::string)";
  local_18 = "default";
  QMessageLogger::debug
            ((char *)&local_28,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnPhoneAppInfo info:%s\n",
             *(undefined4 *)param_2);
  pEVar1 = *(EasyConnectModuleImpl **)(this + 4);
  std::__cxx11::string::string((string *)&local_28,param_2);
  EasyConnectModuleImpl::OnPhoneAppInfoHandler(pEVar1,&local_28);
  std::__cxx11::string::_M_dispose();
  return;
}
