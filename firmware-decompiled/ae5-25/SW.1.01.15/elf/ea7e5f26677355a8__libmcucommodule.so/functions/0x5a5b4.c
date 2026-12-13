// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：mcucom_rx_upgrade_egg_handle
// 地址：0x5a5b4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_upgrade_egg_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_upgrade_egg_handle
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  byte bVar1;
  QDebug *pQVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  QDebug aQStack_130 [4];
  undefined4 local_12c;
  undefined4 uStack_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  char *local_110;
  char *local_10c;
  char *local_108;

  if (0x100 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2)) {
    local_118 = 1;
    uStack_114 = 0x1a57;
    local_110 = "mcucommodule.cpp";
    local_10c = "void MCUCOMModule::mcucom_rx_upgrade_egg_handle(std::vector<unsigned char>)";
    local_108 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_12c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a57);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgrade_egg_file size error, size=");
    QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug((QDebug *)&local_12c);
  }
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  local_118 = CONCAT31(local_118._1_3_,*puVar3);
  pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  bVar1 = *pbVar4;
  uVar6 = (uint)bVar1;
  for (uVar5 = 1; (int)uVar5 <= (int)(local_118 & 0xff); uVar5 = uVar5 + 1) {
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar5);
    *(undefined1 *)((int)&local_118 + uVar5) = *puVar3;
  }
  local_12c = 1;
  uStack_128 = 0x1a62;
  local_124 = "mcucommodule.cpp";
  local_120 = "void MCUCOMModule::mcucom_rx_upgrade_egg_handle(std::vector<unsigned char>)";
  local_11c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_130,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a62);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgrade_egg_file.data_len  ");
  QDebug::operator<<(pQVar2,local_118 & 0xff);
  QDebug::~QDebug(aQStack_130);
  local_12c = 1;
  uStack_128 = 0x1a63;
  local_124 = "mcucommodule.cpp";
  local_120 = "void MCUCOMModule::mcucom_rx_upgrade_egg_handle(std::vector<unsigned char>)";
  local_11c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_130,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a63);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgrade_egg_file cmd ");
  QDebug::operator<<(pQVar2,uVar6);
  QDebug::~QDebug(aQStack_130);
  if (uVar6 == 0x10) {
    FBL_BootJumpRequest_10(this,(uchar *)((int)&local_118 + 1),(ushort)(byte)local_118);
    return;
  }
  if ((uVar6 - 0x31 & 0xff) < 7) {
    switch(bVar1) {
    case 0x31:
      FBL_RoutineControl_31(this,(uchar *)((int)&local_118 + 1),(ushort)(byte)local_118);
      break;
    default:
      goto switchD_0005a740_caseD_32;
    case 0x34:
      FBL_RequestDownload_34(this,(uchar *)((int)&local_118 + 1),(ushort)(byte)local_118);
      break;
    case 0x36:
      FBL_TransferData_36(this,(uchar *)((int)&local_118 + 1),(ushort)(byte)local_118);
      break;
    case 0x37:
      FBL_TransferExit_37(this,(uchar *)((int)&local_118 + 1),(ushort)(byte)local_118);
    }
  }
  else {
switchD_0005a740_caseD_32:
    local_12c = 1;
    uStack_128 = 0x1a79;
    local_124 = "mcucommodule.cpp";
    local_120 = "void MCUCOMModule::mcucom_rx_upgrade_egg_handle(std::vector<unsigned char>)";
    local_11c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_130,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a79);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"not support this cmd");
    QDebug::operator<<(pQVar2,uVar6);
    QDebug::~QDebug(aQStack_130);
  }
  return;
}
