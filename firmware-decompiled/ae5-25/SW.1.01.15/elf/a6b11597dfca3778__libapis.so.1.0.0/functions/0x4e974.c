// 功能：处理日志上传请求：调用 logctrl::tarLog 打包日志，打开日志文件取 fileSize，构造 fileName/fileSize JSON 并发送（消息类型 0x80000031）。
// 名称：logMessage
// 地址：0x4e974
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::logMessage(int, char*, apis::socket_l::MsgHead) */

void __thiscall
apis::socket_l::CmdSocketClient::logMessage
          (CmdSocketClient *this,int param_1,undefined4 param_3,uint param_4)

{
  QDebug *pQVar1;
  undefined8 uVar2;
  CJsonObject aCStack_170 [8];
  QDebug local_168 [16];
  char *local_158;
  int local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  ifstream aiStack_140 [284];

  logctrl::tarLog();
  neb::CJsonObject::CJsonObject(aCStack_170);
  std::ifstream::ifstream(aiStack_140,&DAT_0017f264,0xc);
  uVar2 = std::__basic_file<char>::is_open();
  if ((int)uVar2 == 0) {
    local_158 = (char *)0x1;
    local_154 = 0x212;
    local_150 = "socket/cmdsocketclient.cpp";
    local_14c =
    "void apis::socket_l::CmdSocketClient::logMessage(int, char*, apis::socket_l::MsgHead)";
    local_148 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(local_168,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x212);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"is_open log_file error   -----------");
    QDebug::operator<<(pQVar1,DAT_0017f264);
    QDebug::~QDebug(local_168);
  }
  else {
    std::istream::seekg(aiStack_140,(int)((ulonglong)uVar2 >> 0x20),0,0,2);
    std::istream::tellg();
    std::ifstream::close();
    FUN_0004a700((string *)&local_158,"fileName");
    neb::CJsonObject::Add((string *)aCStack_170,(string *)&local_158);
    std::__cxx11::string::_M_dispose();
    FUN_0004a700((string *)&local_158,"fileSize");
    neb::CJsonObject::Add((string *)aCStack_170,(int)&local_158);
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::ToString_abi_cxx11_();
    SocketClient::requestMsg
              ((SocketClient *)this,param_1,param_4 & 0xff,local_158,local_154,-0x7fffffcf,false);
    std::__cxx11::string::_M_dispose();
  }
  std::ifstream::~ifstream(aiStack_140);
  neb::CJsonObject::~CJsonObject(aCStack_170);
  return;
}
