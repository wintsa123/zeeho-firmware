// 功能：功能未能确认；可见对 neb::CJsonObject::CJsonObject、neb::CJsonObject::Add 的调用。
// 名称：wallpaperVerifyMessage
// 地址：0x4f204
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wallpaperVerifyMessage(int, apis::socket_l::MsgHead,
   std::__cxx11::string) */

void apis::socket_l::CmdSocketClient::wallpaperVerifyMessage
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
  SocketClient::requestMsg(param_1,param_2,param_3 & 0xff,local_38,local_34,0x10000046,false);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_40);
  return;
}
