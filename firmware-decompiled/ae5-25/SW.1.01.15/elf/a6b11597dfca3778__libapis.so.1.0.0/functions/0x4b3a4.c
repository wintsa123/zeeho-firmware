// 功能：CmdSocketClient：停止 RemoveAutoShutdownTimer。
// 名称：stopRemoveAutoShutdownTimer
// 地址：0x4b3a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer() */

void __thiscall apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer(CmdSocketClient *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x16b;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "void apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"stopRemoveAutoShutdownTimer===");
  QDebug::~QDebug(aQStack_28);
  if ((*(int *)(this + 0x170) != 0) && (-1 < *(int *)(*(int *)(this + 0x170) + 8))) {
    local_24 = 1;
    uStack_20 = 0x16d;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "void apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"stopRemoveAutoShutdownTimer stop===");
    QDebug::~QDebug(aQStack_28);
    QTimer::stop();
    MCUCOMModule::mcucom_set_system_send((ushort)*(undefined4 *)(this + 0x178));
  }
  return;
}
