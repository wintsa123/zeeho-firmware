// 功能：彩蛋包下载准备回调，检查请求格式并保存传输长度，重置块进度，按处理结果选择肯定或否定应答。
// 名称：FBL_RequestDownload_34
// 地址：0x59b6c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_RequestDownload_34(unsigned char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::FBL_RequestDownload_34(MCUCOMModule *this,uchar *param_1,ushort param_2)

{
  uchar uVar1;
  QDebug *pQVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_110 [100];
  undefined4 local_ac;
  QDebug aQStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [96];

  uVar1 = *param_1;
  local_ac = CONCAT22(CONCAT11(local_ac._3_1_,uVar1),0x7f03);
  memset(&local_90,0,0x66);
  local_90 = CONCAT31(CONCAT21(local_90._2_2_,uVar1 + '@'),1);
  if (param_2 == 0xb) {
    if ((param_1[1] == '\0') && (param_1[2] == 'D')) {
      local_a0 = 0x19a1;
      uVar3 = *(uint *)(param_1 + 3);
      local_9c = "mcucommodule.cpp";
      uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      uVar3 = *(uint *)(param_1 + 7);
      local_98 = "int MCUCOMModule::FBL_RequestDownload_34(uint8_t*, uint16_t)";
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      local_a4 = 1;
      local_94 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19a1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"App StartAddr:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"App Image Length:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"App_EndAddr");
      QDebug::operator<<(pQVar2,uVar4 + uVar3);
      QDebug::~QDebug(aQStack_a8);
      *(uint *)(this + 0x149c) = uVar3;
      *(undefined4 *)(this + 0x14a8) = 0;
      memcpy(auStack_110,auStack_84,0x5a);
      FBL_Service_PossitiveResp(this,local_90,uStack_8c,uStack_88);
      return 0;
    }
    FBL_Service_NegtiveResp(this,local_ac);
    local_a4 = 1;
    local_a0 = 0x1997;
    local_9c = "mcucommodule.cpp";
    local_98 = "int MCUCOMModule::FBL_RequestDownload_34(uint8_t*, uint16_t)";
    local_94 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1997);
    QDebug::operator<<(pQVar2,"Request_34 Protocol Byte Error");
  }
  else {
    FBL_Service_NegtiveResp(this,local_ac);
    local_a0 = 0x198c;
    local_a4 = 1;
    local_9c = "mcucommodule.cpp";
    local_98 = "int MCUCOMModule::FBL_RequestDownload_34(uint8_t*, uint16_t)";
    local_94 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x198c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FBL_RequestDownload_34 len error");
    QDebug::operator<<(pQVar2,param_2);
  }
  QDebug::~QDebug(aQStack_a8);
  return 0xffffffff;
}
