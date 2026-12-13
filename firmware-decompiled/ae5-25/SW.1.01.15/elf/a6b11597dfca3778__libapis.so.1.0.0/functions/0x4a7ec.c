// 功能：CmdSocketClient：停止 WallPaperVerifyAckTimer。
// 名称：stopWallPaperVerifyAckTimer
// 地址：0x4a7ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::stopWallPaperVerifyAckTimer() */

void __thiscall apis::socket_l::CmdSocketClient::stopWallPaperVerifyAckTimer(CmdSocketClient *this)

{
  if ((*(int *)(this + 0x17c) == 0) || (*(int *)(*(int *)(this + 0x17c) + 8) < 0)) {
    return;
  }
  QTimer::stop();
  return;
}
