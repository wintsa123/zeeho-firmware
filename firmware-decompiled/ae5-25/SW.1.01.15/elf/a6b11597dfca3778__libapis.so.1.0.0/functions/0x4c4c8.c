// 功能：恢复出厂时清理用户壁纸：若 /media/flash/userdata/wallpaper 目录存在则调用 removeAllDir 递归删除，返回 0。
// 名称：slots_factorySeRestoreUser
// 地址：0x4c4c8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser() */

undefined4 __thiscall
apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser(CmdSocketClient *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2f9;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "int apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"slots_factorySeRestoreUser===");
  QDebug::~QDebug(aQStack_28);
  iVar2 = access("/media/flash/userdata/wallpaper",0);
  if (iVar2 != -1) {
    local_24 = 1;
    uStack_20 = 0x2fc;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "int apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2fc);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir exists,will removeAllDir");
    QDebug::operator<<(pQVar1,"/media/flash/userdata/wallpaper");
    QDebug::~QDebug(aQStack_28);
    removeAllDir(this,"/media/flash/userdata/wallpaper");
  }
  return 0;
}
