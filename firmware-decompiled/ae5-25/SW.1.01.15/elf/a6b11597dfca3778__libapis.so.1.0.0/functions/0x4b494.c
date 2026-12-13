// 功能：CmdSocketClient：更新 RemoveAutoShutdownTimer。
// 名称：updateRemoveAutoShutdownTimer
// 地址：0x4b494
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::updateRemoveAutoShutdownTimer() */

void __thiscall
apis::socket_l::CmdSocketClient::updateRemoveAutoShutdownTimer(CmdSocketClient *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)(this + 0x170) + 8) < 0) {
    local_24 = 1;
    uStack_20 = 0x176;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "void apis::socket_l::CmdSocketClient::updateRemoveAutoShutdownTimer()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"updateRemoveAutoShutdownTimer start ===");
    QDebug::~QDebug(aQStack_28);
    QTimer::start();
    MCUCOMModule::mcucom_set_system_send((ushort)*(undefined4 *)(this + 0x178));
  }
  else {
    *(undefined4 *)(this + 0x174) = 0;
  }
  return;
}
