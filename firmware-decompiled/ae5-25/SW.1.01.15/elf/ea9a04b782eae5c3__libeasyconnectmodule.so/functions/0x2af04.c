// 功能：ECCallBack::OnOTAUpdateCompleted：输出 OTA 完成日志（sid、leftSoftwareNum），拷贝四个字符串参数并转发给 EasyConnectModuleImpl::OnOTAUpdateCompletedHandler。
// 名称：OnOTAUpdateCompleted
// 地址：0x2af04
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnOTAUpdateCompleted(std::__cxx11::string, std::__cxx11::string,
   std::__cxx11::string, std::__cxx11::string, unsigned int) */

void __thiscall
ECCallBack::OnOTAUpdateCompleted
          (ECCallBack *this,string *param_2,string *param_3,string *param_4,string *param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x11c;
  local_30 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_2c =
  "virtual void ECCallBack::OnOTAUpdateCompleted(std::string, std::string, std::string, std::string, uint32_t)"
  ;
  local_28 = "default";
  QMessageLogger::debug
            ((char *)&local_38,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnOTAUpdateCompleted sid:%s,leftSoftwareNum=%u\n"
             ,*(undefined4 *)param_2,param_6);
  uVar1 = *(undefined4 *)(this + 4);
  std::__cxx11::string::string(asStack_80,param_2);
  std::__cxx11::string::string(asStack_68,param_3);
  std::__cxx11::string::string(asStack_50,param_4);
  std::__cxx11::string::string((string *)&local_38,param_5);
  EasyConnectModuleImpl::OnOTAUpdateCompletedHandler
            (uVar1,asStack_80,asStack_68,asStack_50,(string *)&local_38,param_6);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
