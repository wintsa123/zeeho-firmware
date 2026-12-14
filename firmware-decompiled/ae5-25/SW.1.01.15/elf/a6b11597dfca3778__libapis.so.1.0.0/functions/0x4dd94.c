// 功能：发送 OTA 校验消息应答：构造仅含 code 字段的 JSON，并通过 requestMsg 以消息类型 0x10000004 发出。
// 名称：otaVerifyMessage
// 地址：0x4dd94
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaVerifyMessage(int, apis::socket_l::MsgHead,
   std::__cxx11::string) */

void apis::socket_l::CmdSocketClient::otaVerifyMessage
               (SocketClient *param_1,int param_2,uint param_3)

{
  CJsonObject aCStack_40 [8];
  char *local_38;
  int local_34;

  neb::CJsonObject::CJsonObject(aCStack_40);
  FUN_0004a700((string *)&local_38,"code");
  neb::CJsonObject::Add((string *)aCStack_40,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg(param_1,param_2,param_3 & 0xff,local_38,local_34,0x10000004,false);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_40);
  return;
}
