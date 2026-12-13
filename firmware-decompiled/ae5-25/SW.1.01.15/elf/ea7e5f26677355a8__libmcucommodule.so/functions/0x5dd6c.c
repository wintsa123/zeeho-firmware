// 功能：MCU 通信 mcucom_ATE_Requ_WifiVersion（版本） 中可见提交字节型车辆属性。
// 名称：mcucom_ATE_Requ_WifiVersion
// 地址：0x5dd6c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_Requ_WifiVersion
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QString aQStack_48 [4];
  int local_44;
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  local_30 = 0xde1;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ATE read WiFiVersion req");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::~QDebug(aQStack_3c);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099948 << 0x1f)) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99ad4,(allocator *)0x20);
    __cxa_guard_release(&DAT_00099948);
    __aeabi_atexit(&DAT_00099ad4,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  local_34 = 1;
  local_30 = 0xde3;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ATE wifi TEST rx");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::~QDebug(aQStack_3c);
  QString::QString(aQStack_48,"/proc/net/rtl8821cs/ver_info");
  QFile::QFile((QFile *)aQStack_3c,aQStack_48);
  iVar3 = QFile::open(aQStack_3c,1);
  local_34 = 1;
  if (iVar3 == 0) {
    local_30 = 0xe0a;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"open file failed path=");
    QDebug::operator<<(pQVar1,aQStack_48);
    QDebug::~QDebug(aQStack_40);
  }
  else {
    local_30 = 0xdeb;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"open file ok ");
    QDebug::operator<<(pQVar1,aQStack_48);
    QDebug::~QDebug(aQStack_40);
    QIODevice::readAll();
    iVar4 = *(int *)(local_44 + 4);
    iVar5 = 0;
    iVar3 = iVar4;
    if (0x1f < iVar4) {
      iVar3 = 0x20;
    }
    for (; (iVar5 < iVar3 &&
           (DAT_00099ad4[iVar5] = *(byte *)(local_44 + iVar5 + *(int *)(local_44 + 0xc)),
           iVar5 != 0x18)); iVar5 = iVar5 + 1) {
    }
    if (iVar4 < 0x18) {
      for (; iVar3 < 0x18; iVar3 = iVar3 + 1) {
        DAT_00099ad4[iVar3] = 0x20;
      }
    }
    iVar3 = *(int *)(this + 0x101538);
    if (iVar3 != 0) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
                 (vector *)&DAT_00099ad4);
      CfcpControl::setBytesVehiclePropValue
                (iVar3,0x21709504,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34
                );
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      local_34 = 1;
      local_30 = 0xe04;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_ATE_Requ_WifiVersion(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," set_wifiVersion=[");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*DAT_00099ad4);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)DAT_00099ad4[1]);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)DAT_00099ad4[2]);
      QDebug::operator<<(pQVar1,"] ");
      QDebug::~QDebug(aQStack_40);
    }
    QFileDevice::close();
    QByteArray::~QByteArray((QByteArray *)&local_44);
  }
  QFile::~QFile((QFile *)aQStack_3c);
  QString::~QString(aQStack_48);
  return;
}
