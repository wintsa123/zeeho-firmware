// 功能：处理取消 OTA 请求：清除 this+0xb0 接收状态与 this[0xb2] 应答标志，停止校验/自动关机定时器，发出取消信号并回复 code JSON（类型 0x80000007）。
// 名称：otaCancelOtaReqMessage
// 地址：0x4e578
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaCancelOtaReqMessage(int, apis::socket_l::MsgHead) */

void __thiscall
apis::socket_l::CmdSocketClient::otaCancelOtaReqMessage
          (CmdSocketClient *this,int param_1,uint param_3)

{
  QDebug *pQVar1;
  CJsonObject aCStack_58 [8];
  QDebug aQStack_50 [24];
  char *local_38;
  int local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (char *)0x1;
  local_34 = 0x1ea;
  local_30 = "socket/cmdsocketclient.cpp";
  local_2c =
  "void apis::socket_l::CmdSocketClient::otaCancelOtaReqMessage(int, apis::socket_l::MsgHead)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"otaCancelOtaReqMessage===");
  QDebug::~QDebug(aQStack_50);
  *(undefined2 *)(this + 0xb0) = 0;
  this[0xb2] = (CmdSocketClient)0x0;
  stopVerifyAckTimer(this);
  stopRemoveAutoShutdownTimer(this);
  signalCancelOtaReq(this);
  std::__cxx11::to_string((int)aQStack_50);
  neb::CJsonObject::CJsonObject(aCStack_58);
  FUN_0004a700((string *)&local_38,"code");
  neb::CJsonObject::Add((string *)aCStack_58,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg
            ((SocketClient *)this,param_1,param_3 & 0xff,local_38,local_34,-0x7ffffff9,false);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_58);
  std::__cxx11::string::_M_dispose();
  return;
}
