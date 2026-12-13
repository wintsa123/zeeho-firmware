// 功能：CmdSocketClient：移除 AllDir。
// 名称：removeAllDir
// 地址：0x4c284
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::removeAllDir(char*) */

void __thiscall apis::socket_l::CmdSocketClient::removeAllDir(CmdSocketClient *this,char *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  __pid_t _Var3;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = 0;
  local_2c = 1;
  uStack_28 = 0x2e4;
  local_24 = "socket/cmdsocketclient.cpp";
  local_20 = "void apis::socket_l::CmdSocketClient::removeAllDir(char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"will remove all dir...");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  iVar2 = access(param_1,0);
  if (iVar2 == -1) {
    local_2c = 1;
    uStack_28 = 0x2e6;
    local_24 = "socket/cmdsocketclient.cpp";
    local_20 = "void apis::socket_l::CmdSocketClient::removeAllDir(char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir not exist,can\'t remove");
    QDebug::operator<<(pQVar1,param_1);
  }
  else {
    _Var3 = fork();
    if (_Var3 == 0) {
      execl("/bin/rm","/bin/rm",&DAT_000622b1,param_1,0);
    }
    else if (_Var3 == -1) {
      local_2c = 1;
      uStack_28 = 0x2ee;
      local_24 = "socket/cmdsocketclient.cpp";
      local_20 = "void apis::socket_l::CmdSocketClient::removeAllDir(char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      QDebug::operator<<(pQVar1,"can\'t fork process to execute rm file\n");
      QDebug::~QDebug(aQStack_30);
    }
    _Var3 = waitpid(_Var3,&local_34,0);
    if (_Var3 == -1) {
      local_2c = 1;
      uStack_28 = 0x2f2;
      local_24 = "socket/cmdsocketclient.cpp";
      local_20 = "void apis::socket_l::CmdSocketClient::removeAllDir(char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait pid is error,pidStatus=");
      QDebug::operator<<(pQVar1,local_34);
      QDebug::~QDebug(aQStack_30);
    }
    local_2c = 1;
    uStack_28 = 0x2f4;
    local_24 = "socket/cmdsocketclient.cpp";
    local_20 = "void apis::socket_l::CmdSocketClient::removeAllDir(char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"end remove all dir");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
