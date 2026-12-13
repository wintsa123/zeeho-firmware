// 功能：CmdSocketClient：读取 directory_size_fts。
// 名称：get_directory_size_fts
// 地址：0x4bb44
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::get_directory_size_fts(char const*) */

undefined8 __thiscall
apis::socket_l::CmdSocketClient::get_directory_size_fts(CmdSocketClient *this,char *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  QDebug aQStack_38 [4];
  char *local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uStack_30 = 0;
  local_34 = param_1;
  iVar1 = fts64_open(&local_34,0x14);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x282;
    local_24 = "socket/cmdsocketclient.cpp";
    local_20 = "long long int apis::socket_l::CmdSocketClient::get_directory_size_fts(const char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x282);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"path not exist");
    uVar5 = 0xffffffff;
    QDebug::~QDebug(aQStack_38);
    iVar6 = -1;
  }
  else {
    uVar5 = 0;
    iVar6 = 0;
    while (iVar3 = fts64_read(iVar1), iVar3 != 0) {
      if ((int)((uint)*(ushort *)(iVar3 + 0x3e) << 0x1c) < 0) {
        uVar4 = *(uint *)(*(int *)(iVar3 + 0x44) + 0x30);
        bVar7 = CARRY4(uVar5,uVar4);
        uVar5 = uVar5 + uVar4;
        iVar6 = iVar6 + *(int *)(*(int *)(iVar3 + 0x44) + 0x34) + (uint)bVar7;
      }
    }
    fts64_close(iVar1);
  }
  return CONCAT44(iVar6,uVar5);
}
