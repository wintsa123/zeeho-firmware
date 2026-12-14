// 功能：处理 OTA 传输准备请求：根据 this[0xb0] 接收标志生成 code（1 或 2），回复请求并据此更新或停止自动关机定时器。
// 名称：otaPrepareTransferMessage
// 地址：0x4dbec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaPrepareTransferMessage(int, apis::socket_l::MsgHead) */

void __thiscall
apis::socket_l::CmdSocketClient::otaPrepareTransferMessage
          (CmdSocketClient *this,int param_1,uint param_3)

{
  QDebug *pQVar1;
  int iVar2;
  CJsonObject aCStack_60 [8];
  QDebug aQStack_58 [24];
  char *local_40;
  int local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = (char *)0x1;
  local_3c = 0x144;
  local_38 = "socket/cmdsocketclient.cpp";
  local_34 =
  "void apis::socket_l::CmdSocketClient::otaPrepareTransferMessage(int, apis::socket_l::MsgHead)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"otaPrepareTransferMessage===");
  iVar2 = 1;
  QDebug::~QDebug(aQStack_58);
  if (this[0xb0] == (CmdSocketClient)0x0) {
    local_3c = 0x147;
    local_40 = (char *)0x1;
    local_38 = "socket/cmdsocketclient.cpp";
    local_34 =
    "void apis::socket_l::CmdSocketClient::otaPrepareTransferMessage(int, apis::socket_l::MsgHead)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x147);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recvOtaMsgFlag");
    QDebug::operator<<(pQVar1,(bool)this[0xb0]);
    iVar2 = 2;
    QDebug::~QDebug(aQStack_58);
  }
  std::__cxx11::to_string((int)aQStack_58);
  neb::CJsonObject::CJsonObject(aCStack_60);
  FUN_0004a700((string *)&local_40,"code");
  neb::CJsonObject::Add((string *)aCStack_60,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg
            ((SocketClient *)this,param_1,param_3 & 0xff,local_40,local_3c,-0x7ffffffe,false);
  if (iVar2 == 1) {
    updateRemoveAutoShutdownTimer(this);
  }
  else {
    stopRemoveAutoShutdownTimer(this);
  }
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_60);
  std::__cxx11::string::_M_dispose();
  return;
}
