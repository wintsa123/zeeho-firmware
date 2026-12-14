// 功能：ECCallBack::OnLicenseAuthFail：输出授权失败日志（errCode、errMsg），拷贝错误信息并转发给 EasyConnectModuleImpl::OnLicenseAuthFailHandler。
// 名称：OnLicenseAuthFail
// 地址：0x2f1e0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnLicenseAuthFail(int, std::__cxx11::string) */

void __thiscall ECCallBack::OnLicenseAuthFail(ECCallBack *this,undefined4 param_1,string *param_3)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xe3;
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "virtual void ECCallBack::OnLicenseAuthFail(int, std::string)";
  local_20 = "default";
  QMessageLogger::debug
            ((char *)&local_30,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnLicenseAuthFail errCode:%d errMsg:%s\n"
             ,param_1,*(undefined4 *)param_3);
  uVar1 = *(undefined4 *)(this + 4);
  std::__cxx11::string::string((string *)&local_30,param_3);
  EasyConnectModuleImpl::OnLicenseAuthFailHandler(uVar1,param_1,&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
