// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：mcucom_rx_setitem1
// 地址：0x4d974
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_setitem1(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_setitem1
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  MCUCOMModule *pMVar2;
  MCUCOMModule *pMVar3;
  uint uVar4;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) < 8) {
    local_34 = 1;
    uStack_30 = 0x1077;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_rx_setitem1(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1077);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setitem1 len is fail:");
    QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug(aQStack_38);
  }
  else {
    uVar4 = 0;
    pMVar3 = this + 0x1449;
    do {
      pMVar2 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
      uVar4 = uVar4 + 1;
      *pMVar3 = *pMVar2;
      pMVar3 = pMVar3 + 1;
    } while (uVar4 != 8);
    if (DAT_000999b8 < 0xf) {
      DAT_000999b8 = DAT_000999b8 + 1;
      local_34 = 1;
      uStack_30 = 0x1083;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_rx_setitem1(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1083);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx-size/setitem1:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
      QByteArray::QByteArray(aQStack_3c,(char *)(this + 0x1449),8);
      QByteArray::toHex();
      QDebug::operator<<(pQVar1,(QByteArray *)aQStack_38);
      QByteArray::~QByteArray((QByteArray *)aQStack_38);
      QByteArray::~QByteArray(aQStack_3c);
      QDebug::~QDebug(aQStack_40);
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)param_2);
    mcucom_signal_setitem1(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
  }
  return;
}
