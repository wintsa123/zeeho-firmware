// 功能：CmdSocketClient：检查 WallpaperStorage。
// 名称：checkWallpaperStorage
// 地址：0x4bc24
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::checkWallpaperStorage(unsigned long long) */

bool apis::socket_l::CmdSocketClient::checkWallpaperStorage(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  QDebug *pQVar3;
  uint in_r2;
  uint in_r3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x293;
  local_34 = "socket/cmdsocketclient.cpp";
  local_30 = "bool apis::socket_l::CmdSocketClient::checkWallpaperStorage(uint64_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CmdSocketClient]");
  QDebug::operator<<(pQVar3,"checkWallpaperStorage.......");
  QDebug::~QDebug(aQStack_40);
  lVar6 = get_directory_size_fts((CmdSocketClient *)param_1,"/media/flash/userdata/wallpaper");
  if (lVar6 == -1) {
    local_3c = 1;
    local_38 = 0x297;
    local_34 = "socket/cmdsocketclient.cpp";
    local_30 = "bool apis::socket_l::CmdSocketClient::checkWallpaperStorage(uint64_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CmdSocketClient]");
    QDebug::operator<<(pQVar3,"dir not exist!");
    bVar5 = true;
    QDebug::~QDebug(aQStack_40);
  }
  else {
    uVar1 = lVar6 + CONCAT44(in_r3,in_r2);
    iVar4 = (int)(uVar1 >> 0x20);
    bVar5 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar5 = (uint)uVar1 < 0xa00001;
    }
    if (!bVar5) {
      local_3c = 1;
      local_38 = 0x29c;
      local_34 = "socket/cmdsocketclient.cpp";
      local_30 = "bool apis::socket_l::CmdSocketClient::checkWallpaperStorage(uint64_t)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CmdSocketClient]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LOW storage in wallpaper");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar1);
      QDebug::operator<<(pQVar3,0xa00000);
      QDebug::~QDebug(aQStack_40);
    }
    local_3c = 1;
    local_38 = 0x2a0;
    local_34 = "socket/cmdsocketclient.cpp";
    local_30 = "bool apis::socket_l::CmdSocketClient::checkWallpaperStorage(uint64_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CmdSocketClient]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"wallpaper storage info,");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"usedSize:");
    lVar2 = lVar6;
    if (lVar6 < 0) {
      lVar2 = lVar6 + 0x3ff;
    }
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,lVar2 >> 10);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"KB(");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,lVar6);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Bytes),");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"newSize:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,CONCAT44(in_r3 >> 10,in_r2 >> 10 | in_r3 << 0x16));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"KB(");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,CONCAT44(in_r3,in_r2));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Bytes)");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"maxSize:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,10);
    QDebug::operator<<(pQVar3,"MB");
    QDebug::~QDebug(aQStack_40);
  }
  return bVar5;
}
