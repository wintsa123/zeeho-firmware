// 功能：解压 OTA 升级包：fork 子进程执行 /usr/bin/unzip 解压 /media/flash/userdata/update.zip 到 /media/flash/userdata/，父进程 waitpid 并记录 fork/wait 错误。
// 名称：unZIPPackage
// 地址：0x4b1bc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::unZIPPackage() */

void apis::socket_l::CmdSocketClient::unZIPPackage(void)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  local_24 = 1;
  uStack_20 = 0x15c;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "void apis::socket_l::CmdSocketClient::unZIPPackage()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"will unzip upgrade file........\n");
  QDebug::~QDebug(aQStack_28);
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/usr/bin/unzip","/usr/bin/unzip","/media/flash/userdata/update.zip",&DAT_0005ce96,
          &DAT_0005cea8,"/media/flash/userdata/",0);
  }
  else if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x161;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "void apis::socket_l::CmdSocketClient::unZIPPackage()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute unzip upgrade file\n");
    QDebug::~QDebug(aQStack_28);
  }
  _Var2 = waitpid(_Var2,&local_2c,0);
  if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x165;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "void apis::socket_l::CmdSocketClient::unZIPPackage()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait otaPid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_2c);
    QDebug::~QDebug(aQStack_28);
  }
  local_24 = 1;
  uStack_20 = 0x167;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "void apis::socket_l::CmdSocketClient::unZIPPackage()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"end unzip upgrade");
  QDebug::~QDebug(aQStack_28);
  return;
}
