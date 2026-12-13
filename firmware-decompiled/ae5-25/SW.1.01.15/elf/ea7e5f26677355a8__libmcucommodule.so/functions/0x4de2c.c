// 功能：功能未能确认；可见对 at、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_setitem4
// 地址：0x4de2c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_setitem4(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_setitem4
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  MCUCOMModule *pMVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  QDebug aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) < 9) {
    for (bVar5 = 0; uVar4 = (uint)bVar5, uVar4 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2);
        bVar5 = bVar5 + 1) {
      pMVar2 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
      this[uVar4 + 0x1463] = *pMVar2;
      local_3c = 1;
      uStack_38 = 0x10b2;
      local_34 = "mcucommodule.cpp";
      local_30 = "void MCUCOMModule::mcucom_rx_setitem4(std::vector<unsigned char>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10b2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx_Item4: ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar4);
      pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
      QDebug::operator<<(pQVar1,(uint)*pbVar3);
      QDebug::~QDebug(aQStack_40);
    }
    local_3c = 1;
    uStack_38 = 0x10b4;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_setitem4(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10b4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx-size/setitem4:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
    QByteArray::QByteArray(aQStack_44,(char *)(this + 0x1463),8);
    QByteArray::toHex();
    QDebug::operator<<(pQVar1,(QByteArray *)aQStack_40);
    QByteArray::~QByteArray((QByteArray *)aQStack_40);
    QByteArray::~QByteArray(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)param_2);
    mcucom_signal_setitem4(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  }
  else {
    local_3c = 1;
    uStack_38 = 0x10ad;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_setitem4(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10ad);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SIZE_SETITEM4 is too short");
    QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug(aQStack_40);
  }
  return;
}
