// 功能：ECCallBack::OnOTAUpdateProgress：输出 OTA 进度日志（sid、progress、LeftTime、otaLeftTime），拷贝 sid 字符串并转发给 EasyConnectModuleImpl::OnOTAUpdateProgressHandler。
// 名称：OnOTAUpdateProgress
// 地址：0x2ae6c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnOTAUpdateProgress(std::__cxx11::string, float, unsigned int, unsigned int) */

void __thiscall
ECCallBack::OnOTAUpdateProgress
          (float param_1,ECCallBack *this,string *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x115;
  local_30 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_2c = "virtual void ECCallBack::OnOTAUpdateProgress(std::string, float, uint32_t, uint32_t)";
  local_28 = "default";
  QMessageLogger::debug
            ((char *)&local_38,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnOTAUpdateProgress sid:%s,progress=%f,LeftTime=%u,otaLeftTime=%u\n"
             ,*(undefined4 *)param_3,"default",(double)param_1,param_4,param_5);
  uVar1 = *(undefined4 *)(this + 4);
  std::__cxx11::string::string((string *)&local_38,param_3);
  EasyConnectModuleImpl::OnOTAUpdateProgressHandler
            (param_1,uVar1,(string *)&local_38,param_4,param_5);
  std::__cxx11::string::_M_dispose();
  return;
}
