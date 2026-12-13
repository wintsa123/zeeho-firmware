// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：wallpaperVerifyMessageAck
// 地址：0x4d54c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wallpaperVerifyMessageAck(int, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::wallpaperVerifyMessageAck(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x421;
  local_24 = "socket/cmdsocketclient.cpp";
  local_20 =
  "void apis::socket_l::CmdSocketClient::wallpaperVerifyMessageAck(int, apis::socket_l::MsgHead)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"wallpaperVerifyMessageAck===");
  QDebug::~QDebug(aQStack_30);
  *(undefined1 *)(param_1 + 0x12a) = 1;
  return;
}
