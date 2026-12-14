// 功能：ECCallBack::BluetoothCallRequest：记录日志，拷贝 name/number 两个字符串并连同 int 类型参数转发给 EasyConnectModuleImpl::BluetoothCallRequestHandler。
// 名称：BluetoothCallRequest
// 地址：0x2e5c0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::BluetoothCallRequest(int, std::__cxx11::string, std::__cxx11::string) */

void __thiscall
ECCallBack::BluetoothCallRequest
          (ECCallBack *this,undefined4 param_1,string *param_3,string *param_4)

{
  QDebug *pQVar1;
  EasyConnectModuleImpl *pEVar2;
  QDebug aQStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x101;
  local_30 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_2c = "virtual void ECCallBack::BluetoothCallRequest(int, std::string, std::string)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BluetoothCallRequest");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x101);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_50);
  pEVar2 = *(EasyConnectModuleImpl **)(this + 4);
  std::__cxx11::string::string((string *)aQStack_50,param_3);
  std::__cxx11::string::string((string *)&local_38,param_4);
  EasyConnectModuleImpl::BluetoothCallRequestHandler(pEVar2,aQStack_50,(string *)&local_38,param_1);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
