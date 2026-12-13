// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：wifiDisconnectedHandle
// 地址：0x4b8f8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wifiDisconnectedHandle() */

void __thiscall apis::socket_l::CmdSocketClient::wifiDisconnectedHandle(CmdSocketClient *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x252;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "void apis::socket_l::CmdSocketClient::wifiDisconnectedHandle()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x252);
  QDebug::operator<<(pQVar1,"wifiDisconnectedHandle====");
  QDebug::~QDebug(aQStack_28);
  signalWifiDisconnected(this);
  stopVerifyAckTimer(this);
  stopRemoveAutoShutdownTimer(this);
  *(undefined4 *)(this + 0xb0) = 0x1000000;
  memset(this + 0xc0,0,0x70);
  stopWallPaperVerifyAckTimer(this);
  return;
}
