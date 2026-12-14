// 功能：从产测电池向量组合多个整数和单字节状态，按字段变化更新第二份显示缓存，末尾从本地时间填入两组时分秒。
// 名称：mcucom_ATE_BATTERY_GET
// 地址：0x47ab8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall
MCUCOMModule::mcucom_ATE_BATTERY_GET
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  MCUCOMModule MVar4;
  uchar *puVar5;
  int iVar6;
  QDebug *pQVar7;
  MCUCOMModule *pMVar8;
  tm *ptVar9;
  bool bVar10;
  QDebug aQStack_38 [4];
  time_t local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
  iVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099a24 != iVar6;
  *(int *)(this + 0x208) = iVar6;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xac4;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_ui32LastChargerTime :");
    QDebug::operator<<(pQVar7,*(int *)(this + 0x208));
    QDebug::~QDebug(aQStack_38);
    DAT_00099a24 = *(int *)(this + 0x208);
    *(int *)(this + 0x1b8) = DAT_00099a24;
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
  iVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099a28 != iVar6;
  *(int *)(this + 0x20c) = iVar6;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xacb;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_ui32LastFloatChargerTime :");
    QDebug::operator<<(pQVar7,*(int *)(this + 0x20c));
    QDebug::~QDebug(aQStack_38);
    DAT_00099a28 = *(int *)(this + 0x20c);
    *(int *)(this + 0x1bc) = DAT_00099a28;
  }
  pMVar8 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,8);
  bVar10 = DAT_00099a2c != *pMVar8;
  this[0x210] = *pMVar8;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xad2;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_uacLastChargerElect :");
    QDebug::operator<<(pQVar7,(uint)(byte)this[0x210]);
    QDebug::~QDebug(aQStack_38);
    MVar4 = this[0x210];
    if ((byte)MVar4 == 0xff) {
      local_34[0] = 1;
      local_34[1] = 0xad5;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      QDebug::operator<<(pQVar7,"error chargerElect Data :0xff");
      QDebug::~QDebug(aQStack_38);
    }
    else {
      *(uint *)(this + 0x1c0) = (uint)(byte)MVar4;
      DAT_00099a2c = MVar4;
    }
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,9);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,10);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xb);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xc);
  iVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099a30 != iVar6;
  *(int *)(this + 0x214) = iVar6;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xadd;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_ui32NowChargerTime :");
    QDebug::operator<<(pQVar7,*(int *)(this + 0x214));
    QDebug::~QDebug(aQStack_38);
    DAT_00099a30 = *(int *)(this + 0x214);
    *(int *)(this + 0x1dc) = DAT_00099a30;
  }
  pMVar8 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xd)
  ;
  bVar10 = DAT_00099a34 != *pMVar8;
  this[0x218] = *pMVar8;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xae4;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_uacNowChargerElect :");
    QDebug::operator<<(pQVar7,(uint)(byte)this[0x218]);
    QDebug::~QDebug(aQStack_38);
    MVar4 = this[0x218];
    if ((byte)MVar4 == 0xff) {
      local_34[0] = 1;
      local_34[1] = 0xae7;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      QDebug::operator<<(pQVar7,"error m_uacNowChargerElect Data :0xff");
      QDebug::~QDebug(aQStack_38);
    }
    else {
      *(uint *)(this + 0x1e4) = (uint)(byte)MVar4;
      DAT_00099a34 = MVar4;
    }
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xe);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xf);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x10);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x11);
  iVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099a38 != iVar6;
  *(int *)(this + 0x21c) = iVar6;
  if (bVar10) {
    local_34[0] = 1;
    local_34[1] = 0xaf0;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_BATTERY_GET(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"m_ui32NowfloatCharger_timer :");
    QDebug::operator<<(pQVar7,*(int *)(this + 0x21c));
    QDebug::~QDebug(aQStack_38);
    DAT_00099a38 = *(int *)(this + 0x21c);
    *(int *)(this + 0x1e0) = DAT_00099a38;
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x12);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x13);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x14);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x15);
  local_34[0] = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  ptVar9 = localtime(local_34);
  MVar4 = (MCUCOMModule)((char)ptVar9->tm_year + 'l');
  this[0x220] = MVar4;
  this[500] = MVar4;
  MVar4 = (MCUCOMModule)((char)ptVar9->tm_mon + '\x01');
  this[0x221] = MVar4;
  this[0x1f5] = MVar4;
  MVar4 = *(MCUCOMModule *)&ptVar9->tm_mday;
  this[0x222] = MVar4;
  this[0x1f6] = MVar4;
  MVar4 = *(MCUCOMModule *)&ptVar9->tm_hour;
  this[0x223] = MVar4;
  this[0x1f7] = MVar4;
  MVar4 = *(MCUCOMModule *)&ptVar9->tm_min;
  this[0x224] = MVar4;
  this[0x1f8] = MVar4;
  MVar4 = *(MCUCOMModule *)&ptVar9->tm_sec;
  this[0x225] = MVar4;
  this[0x1f9] = MVar4;
  return;
}
