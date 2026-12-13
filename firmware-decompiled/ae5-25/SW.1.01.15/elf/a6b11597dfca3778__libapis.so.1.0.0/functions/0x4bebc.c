// 功能：CmdSocketClient：检查 UserFreeStorage。
// 名称：checkUserFreeStorage
// 地址：0x4bebc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::checkUserFreeStorage() */

undefined4 apis::socket_l::CmdSocketClient::checkUserFreeStorage(void)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  QDebug aQStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  undefined1 local_78 [12];
  char *local_6c;
  char *local_68;
  int iStack_64;

  local_78._0_4_ = 1;
  local_78._4_4_ = 0x2a7;
  local_78._8_4_ = "socket/cmdsocketclient.cpp";
  local_6c = "bool apis::socket_l::CmdSocketClient::checkUserFreeStorage()";
  local_68 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_8c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"checkUserFreeStorage.......");
  QDebug::~QDebug((QDebug *)&local_8c);
  iVar2 = statfs64("/media/flash/userdata",(statfs64 *)local_78);
  if (iVar2 == -1) {
    local_8c = 1;
    local_88 = 0x2aa;
    local_84 = "socket/cmdsocketclient.cpp";
    local_80 = "bool apis::socket_l::CmdSocketClient::checkUserFreeStorage()";
    local_7c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_90,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2aa);
    QDebug::operator<<(pQVar1,"statfs: /media/flash/userdata error");
  }
  else {
    uVar3 = (uint)(ZEXT48(local_68) * (ulonglong)(uint)local_78._4_4_);
    uVar4 = (int)(ZEXT48(local_68) * (ulonglong)(uint)local_78._4_4_ >> 0x20) +
            (int)local_68 * ((int)local_78._4_4_ >> 0x1f) + local_78._4_4_ * iStack_64;
    uVar5 = (uint)((ulonglong)(uint)local_78._8_4_ * (ulonglong)(uint)local_78._4_4_);
    uVar6 = (int)((ulonglong)(uint)local_78._8_4_ * (ulonglong)(uint)local_78._4_4_ >> 0x20) +
            local_78._8_4_ * ((int)local_78._4_4_ >> 0x1f) + local_78._4_4_ * (int)local_6c;
    local_8c = 1;
    local_88 = 0x2af;
    local_84 = "socket/cmdsocketclient.cpp";
    local_80 = "bool apis::socket_l::CmdSocketClient::checkUserFreeStorage()";
    local_7c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_90,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"/media/flash/userdata total ");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,CONCAT44(uVar6 >> 0x14,uVar5 >> 0x14 | uVar6 * 0x1000));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," MB(");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,CONCAT44(uVar6,uVar5));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," Bytes), free ");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,CONCAT44(uVar4 >> 0x14,uVar3 >> 0x14 | uVar4 * 0x1000));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," MB(");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,CONCAT44(uVar4,uVar3));
    QDebug::operator<<(pQVar1," Bytes).");
    QDebug::~QDebug(aQStack_90);
    if (uVar4 != 0 || 0x9fffff < uVar3) {
      return 1;
    }
    local_88 = 0x2b1;
    local_8c = 1;
    local_84 = "socket/cmdsocketclient.cpp";
    local_80 = "bool apis::socket_l::CmdSocketClient::checkUserFreeStorage()";
    local_7c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_90,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"free_space_bytes Low storage");
    QDebug::operator<<(pQVar1,CONCAT44(uVar4,uVar3));
  }
  QDebug::~QDebug(aQStack_90);
  return 0;
}
