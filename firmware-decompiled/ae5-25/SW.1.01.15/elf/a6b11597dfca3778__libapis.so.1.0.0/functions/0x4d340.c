// 功能：CmdSocketClient：移除 ZipFile。
// 名称：removeZipFile
// 地址：0x4d340
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::removeZipFile() */

void __thiscall apis::socket_l::CmdSocketClient::removeZipFile(CmdSocketClient *this)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  int local_50;
  QDebug aQStack_4c [4];
  undefined4 local_48 [6];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_50 = 0;
  local_30 = 1;
  uStack_2c = 0x3c0;
  local_28 = "socket/cmdsocketclient.cpp";
  local_24 = "void apis::socket_l::CmdSocketClient::removeZipFile()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"will remove file...");
  QDebug::~QDebug((QDebug *)local_48);
  FUN_0004a700(&local_30,"/media/flash/userdata/wallpaper");
  getWallpaperPath((string *)local_48,(string *)this);
  std::__cxx11::string::_M_dispose();
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/bin/rm","/bin/rm",&DAT_000622b1,local_48[0],0);
  }
  else if (_Var2 == -1) {
    local_30 = 1;
    uStack_2c = 0x3c7;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::removeZipFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute rm file\n");
    QDebug::~QDebug(aQStack_4c);
  }
  _Var2 = waitpid(_Var2,&local_50,0);
  if (_Var2 == -1) {
    local_30 = 1;
    uStack_2c = 0x3cb;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::removeZipFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait pid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_50);
    QDebug::~QDebug(aQStack_4c);
  }
  local_30 = 1;
  uStack_2c = 0x3cd;
  local_28 = "socket/cmdsocketclient.cpp";
  local_24 = "void apis::socket_l::CmdSocketClient::removeZipFile()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"end remove file");
  QDebug::~QDebug(aQStack_4c);
  std::__cxx11::string::_M_dispose();
  return;
}
