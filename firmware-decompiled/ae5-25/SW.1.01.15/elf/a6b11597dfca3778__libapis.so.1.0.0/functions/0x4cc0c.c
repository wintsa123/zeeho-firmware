// 功能：CmdSocketClient：启动 WallpaperByIndex。
// 名称：startWallpaperByIndex
// 地址：0x4cc0c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::startWallpaperByIndex() */

void __thiscall apis::socket_l::CmdSocketClient::startWallpaperByIndex(CmdSocketClient *this)

{
  QDebug *pQVar1;
  int iVar2;
  FILE *__stream;
  QDebug aQStack_4c [4];
  char *local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  FUN_0004a700(&local_30,"/media/flash/userdata/wallpaper");
  getWallpaperPath((string *)local_48,(string *)this);
  std::__cxx11::string::_M_dispose();
  local_30 = 1;
  local_2c = 0x367;
  local_28 = "socket/cmdsocketclient.cpp";
  local_24 = "void apis::socket_l::CmdSocketClient::startWallpaperByIndex()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fullWallPaperPath");
  QDebug::operator<<(pQVar1,local_48[0]);
  QDebug::~QDebug(aQStack_4c);
  iVar2 = access("/media/flash/userdata/wallpaper",0);
  local_30 = 1;
  if (iVar2 == -1) {
    local_2c = 0x36e;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::startWallpaperByIndex()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir create");
    QDebug::operator<<(pQVar1,"/media/flash/userdata/wallpaper");
    QDebug::~QDebug(aQStack_4c);
    mkdir("/media/flash/userdata/wallpaper",0x1c0);
  }
  else {
    local_2c = 0x36a;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::startWallpaperByIndex()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir exists");
    QDebug::operator<<(pQVar1,"/media/flash/userdata/wallpaper");
    QDebug::~QDebug(aQStack_4c);
  }
  __stream = fopen64(local_48[0],"wb");
  *(FILE **)(this + 0x130) = __stream;
  if (__stream == (FILE *)0x0) {
    local_30 = 1;
    local_2c = 0x374;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::startWallpaperByIndex()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x374);
    QDebug::operator<<(pQVar1,"mWallpaperZipFile create failed  -----------");
    QDebug::~QDebug(aQStack_4c);
  }
  else {
    setvbuf(__stream,(char *)0x0,0,0x100000);
  }
  std::__cxx11::string::_M_dispose();
  return;
}
