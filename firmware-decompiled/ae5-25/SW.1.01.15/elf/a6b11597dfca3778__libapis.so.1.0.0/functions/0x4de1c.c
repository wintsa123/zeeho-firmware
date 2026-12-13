// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_recvVerifyAckTimeout
// 地址：0x4de1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout() */

void __thiscall apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout(CmdSocketClient *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  local_24 = 0x180;
  local_20 = "socket/cmdsocketclient.cpp";
  local_1c = "void apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"slots_recvVerifyAckTimeout===");
  QDebug::~QDebug(aQStack_2c);
  local_28 = 1;
  if (this[0xb2] == (CmdSocketClient)0x0) {
    local_24 = 0x188;
    local_20 = "socket/cmdsocketclient.cpp";
    local_1c = "void apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,
                       "slots_recvVerifyAckTimeout,cannot recv verify message ack , retry send otaVerifyMessage to app again"
                      );
    QDebug::~QDebug(aQStack_2c);
    uVar2 = *(undefined4 *)(this + 0x144);
    std::__cxx11::string::string((string *)&local_28,(string *)(this + 0x154));
    otaVerifyMessage(this,uVar2,*(undefined4 *)(this + 0x148),*(undefined4 *)(this + 0x14c),
                     *(undefined4 *)(this + 0x150),(string *)&local_28);
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_24 = 0x182;
    local_20 = "socket/cmdsocketclient.cpp";
    local_1c = "void apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"recvVerifyAckFlag,start upgradePack");
    QDebug::~QDebug(aQStack_2c);
    stopVerifyAckTimer(this);
    Upgrade::upgradePack();
  }
  return;
}
