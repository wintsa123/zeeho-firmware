// 功能：读取当前 WiFi 状态：创建 SPWifiManager，分别查询 wlan0/wlan1 的状态并用 ecSendWifiStateSigal 发出信号。
// 名称：getWifiState
// 地址：0x2622c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::getWifiState() */

void __thiscall EasyConnectModule::getWifiState(EasyConnectModule *this)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xe8;
  local_28 = "easyconnectmodule.cpp";
  local_24 = "void EasyConnectModule::getWifiState()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getWifiState module");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getWifiState");
  QDebug::operator<<(pQVar1,"getWifiState");
  QDebug::~QDebug(aQStack_34);
  FUN_00024970((string *)&local_30,&DAT_00030eb1);
  piVar2 = (int *)spnetwork::SPWifiManager::create((string *)&local_30);
  std::__cxx11::string::_M_dispose();
  pcVar5 = *(code **)(*piVar2 + 0x3c);
  FUN_00024970((string *)&local_30,"wlan0");
  iVar3 = (*pcVar5)(piVar2,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  pcVar5 = *(code **)(*piVar2 + 0x3c);
  FUN_00024970((string *)&local_30,"wlan1");
  iVar4 = (*pcVar5)(piVar2,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  ecSendWifiStateSigal(this,iVar3,iVar4);
  return;
}
