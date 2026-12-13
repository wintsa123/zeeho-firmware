// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_tx_BLEAddr
// 地址：0x51118
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_BLEAddr(unsigned char*) */

void __thiscall MCUCOMModule::mcucom_tx_BLEAddr(MCUCOMModule *this,uchar *param_1)

{
  QDebug *pQVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  QDebug aQStack_44 [4];
  QByteArray aQStack_40 [4];
  QByteArray aQStack_3c [4];
  int local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x101538) != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((uint)&local_38,(allocator *)0x8);
    bVar2 = 0;
    while( true ) {
      uVar3 = (uint)bVar2;
      bVar2 = bVar2 + 1;
      if ((uint)(local_34 - local_38) <= uVar3) break;
      *(uchar *)(local_38 + uVar3) = param_1[uVar3];
    }
    uVar4 = *(undefined4 *)(this + 0x101538);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,(vector *)&local_38)
    ;
    CfcpControl::setBytesVehiclePropValue
              (uVar4,0x21709513,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0x1297;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_tx_BLEAddr(uint8_t*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1297);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"tx-size/BtAddr:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_34 - local_38);
    QByteArray::QByteArray(aQStack_40,(char *)param_1,8);
    QByteArray::toHex();
    QDebug::operator<<(pQVar1,aQStack_3c);
    QByteArray::~QByteArray(aQStack_3c);
    QByteArray::~QByteArray(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_38);
  }
  return;
}
