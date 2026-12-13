// 功能：功能未能确认；可见对 QString::QString、QByteArray::resize 的调用。
// 名称：FBL_BootJumpRequest_10
// 地址：0x5971c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_BootJumpRequest_10(unsigned char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::FBL_BootJumpRequest_10(MCUCOMModule *this,uchar *param_1,ushort param_2)

{
  QDebug *pQVar1;
  int iVar2;
  FILE *__stream;
  char cVar3;
  undefined4 uVar4;
  undefined1 auStack_160 [100];
  uint local_fc;
  undefined2 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  char *local_dc;
  undefined4 uStack_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  char local_c4 [8];
  char *local_bc;
  char *local_b8;
  char *local_b4;
  undefined1 local_90;
  char cStack_8f;
  undefined1 uStack_8e;
  undefined4 uStack_8d;
  undefined4 uStack_89;
  undefined4 uStack_85;
  undefined2 uStack_81;
  undefined2 local_7f;
  undefined2 uStack_7d;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined4 uStack_73;

  cVar3 = *param_1 + '@';
  local_f0 = CONCAT22(CONCAT11(local_f0._3_1_,*param_1),0x7f03);
  memset(&local_90,0,0x66);
  local_90 = 1;
  cStack_8f = cVar3;
  if (param_2 == 0x30) {
    local_fc = (uint)param_1[1];
    if (local_fc == 2) {
      local_f4 = *(undefined2 *)(param_1 + 10);
      QString::QString((QString *)&local_ec,"");
      local_e8 = &QArrayData::shared_null;
      QByteArray::resize((int)&local_e8);
      QByteArray::detach((QByteArray *)&local_e8);
      *(undefined2 *)((int)local_e8 + local_e8[3]) = local_f4;
      QString::fromUtf8((QString *)&local_e4,(QByteArray *)&local_e8);
      uVar4 = local_e4;
      local_e4 = local_ec;
      local_ec = uVar4;
      QString::~QString((QString *)&local_e4);
      local_c4[0] = '\x01';
      local_c4[1] = '\0';
      local_c4[2] = '\0';
      local_c4[3] = '\0';
      local_c4[4] = 'W';
      local_c4[5] = '\x19';
      local_c4[6] = '\0';
      local_c4[7] = '\0';
      local_bc = "mcucommodule.cpp";
      local_b8 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
      local_b4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_dc,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fileName");
      QDebug::operator<<(pQVar1,(QString *)&local_ec);
      QDebug::~QDebug((QDebug *)&local_dc);
      QString::toStdString_abi_cxx11_();
      std::__cxx11::string::_M_dispose();
      iVar2 = access("/media/flash/userdata/eggs/",0);
      if (iVar2 == -1) {
        mkdir("/media/flash/userdata/eggs/",0x1c0);
      }
      else {
        local_c4[0] = '\x01';
        local_c4[1] = '\0';
        local_c4[2] = '\0';
        local_c4[3] = '\0';
        local_c4[4] = '`';
        local_c4[5] = '\x19';
        local_c4[6] = '\0';
        local_c4[7] = '\0';
        local_bc = "mcucommodule.cpp";
        local_b8 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
        local_b4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_dc,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir exists");
        QDebug::operator<<(pQVar1,"/media/flash/userdata/eggs/");
        QDebug::~QDebug((QDebug *)&local_dc);
      }
      sprintf(local_c4,"%s%s.zip","/media/flash/userdata/eggs/",local_dc);
      local_dc = (char *)0x1;
      uStack_d8 = 0x196b;
      local_d4 = "mcucommodule.cpp";
      local_d0 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
      local_cc = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fileBuf");
      QDebug::operator<<(pQVar1,local_c4);
      QDebug::~QDebug((QDebug *)&local_e0);
      __stream = fopen64(local_c4,"wb");
      if (__stream == (FILE *)0x0) {
        FBL_Service_NegtiveResp(this,local_f0);
        local_dc = (char *)0x1;
        uStack_d8 = 0x1970;
        local_d4 = "mcucommodule.cpp";
        local_d0 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
        local_cc = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        QDebug::operator<<(pQVar1,"open file failed\n");
        uVar4 = 0xffffffff;
        QDebug::~QDebug((QDebug *)&local_e0);
      }
      else {
        fclose(__stream);
        QString::fromUtf8((QString *)&local_e0,local_c4,-1);
        uVar4 = *(undefined4 *)(this + 0x1498);
        *(undefined4 *)(this + 0x1498) = local_e0;
        local_e0 = uVar4;
        QString::~QString((QString *)&local_e0);
        uStack_89 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_85 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_73 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_8e = 2;
        uStack_8d = 0;
        uStack_81 = (undefined2)uStack_73;
        local_7f = 0;
        uStack_7d = 0;
        local_90 = 0x20;
        uStack_7b = uStack_89;
        uStack_77 = uStack_85;
        memcpy(auStack_160,(void *)((int)&uStack_85 + 1),0x5a);
        FBL_Service_PossitiveResp
                  (this,CONCAT13((undefined1)uStack_8d,
                                 CONCAT12(uStack_8e,CONCAT11(cStack_8f,local_90))),
                   CONCAT13((undefined1)uStack_89,uStack_8d._1_3_),
                   CONCAT13((undefined1)uStack_85,uStack_89._1_3_));
        uVar4 = 0;
      }
      QByteArray::~QByteArray((QByteArray *)&local_e8);
      QString::~QString((QString *)&local_ec);
      return uVar4;
    }
    FBL_Service_NegtiveResp(this,local_f0);
    local_c4[4] = 'H';
    local_c4[5] = '\x19';
    local_c4[6] = '\0';
    local_c4[7] = '\0';
    local_c4[0] = '\x01';
    local_c4[1] = '\0';
    local_c4[2] = '\0';
    local_c4[3] = '\0';
    local_bc = "mcucommodule.cpp";
    local_b8 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
    local_b4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_dc,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1948);
    QDebug::operator<<(pQVar1,"FBL_BootJumpRequest_10 Protocol Byte Error");
  }
  else {
    FBL_Service_NegtiveResp(this,local_f0);
    local_c4[4] = '@';
    local_c4[5] = '\x19';
    local_c4[6] = '\0';
    local_c4[7] = '\0';
    local_c4[0] = '\x01';
    local_c4[1] = '\0';
    local_c4[2] = '\0';
    local_c4[3] = '\0';
    local_bc = "mcucommodule.cpp";
    local_b8 = "int MCUCOMModule::FBL_BootJumpRequest_10(uint8_t*, uint16_t)";
    local_b4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_dc,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1940);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"FBL_BootJumpRequest_10 len error");
    QDebug::operator<<(pQVar1,param_2);
  }
  QDebug::~QDebug((QDebug *)&local_dc);
  return 0xffffffff;
}
