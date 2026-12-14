// 功能：比较同步状态 +0x179 的低两位，变化时清空 +0x270 起的骑行缓存。输入为零时也清空并发出恢复出厂通知。
// 名称：mcucom_reset_ride_info
// 地址：0x4f618
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_reset_ride_info(unsigned short) */

void __thiscall MCUCOMModule::mcucom_reset_ride_info(MCUCOMModule *this,ushort param_1)

{
  MCUCOMModule MVar1;
  QDebug *pQVar2;
  byte bVar3;
  uint uVar4;
  QDebug aQStack_4c [4];
  int local_48;
  int iStack_44;
  undefined4 local_40;
  uchar local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  MVar1 = this[0x179];
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\x03';
  local_3c[5] = '\x12';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_reset_ride_info(uint16_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"->mcucom_reset_ride_info(val)");
  QDebug::operator<<(pQVar2,(byte)MVar1 & 3);
  QDebug::~QDebug((QDebug *)&local_48);
  local_48 = 0;
  iStack_44 = 0;
  local_40 = 0;
  local_3c[0] = (uchar)param_1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,local_3c);
  local_3c[0] = (char)(param_1 >> 8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,local_3c);
  bVar3 = 0;
  while( true ) {
    uVar4 = (uint)bVar3;
    if ((uint)(iStack_44 - local_48) <= uVar4) break;
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = '\t';
    local_3c[5] = '\x12';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_reset_ride_info(uint16_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1209);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_reset_ride_info val: ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar4);
    QDebug::operator<<(pQVar2,(uint)*(byte *)(local_48 + uVar4));
    bVar3 = bVar3 + 1;
    QDebug::~QDebug(aQStack_4c);
  }
  if (((byte)this[0x179] & 3) != DAT_00099a44) {
    DAT_00099a44 = (byte)this[0x179] & 3;
    memset(this + 0x270,0,0x11c8);
    this[0x178] = (MCUCOMModule)((byte)this[0x178] & 0x80);
  }
  if (param_1 == 0) {
    memset(this + 0x270,0,0x11c8);
    MCUCOM_SIGNAL_RESTORE_FACTORY(this);
    this[0x178] = (MCUCOMModule)((byte)this[0x178] & 0x80);
  }
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\x1d';
  local_3c[5] = '\x12';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_reset_ride_info(uint16_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  QDebug::operator<<(pQVar2,"<-mcucom_reset_ride_info()");
  QDebug::~QDebug(aQStack_4c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48);
  return;
}
