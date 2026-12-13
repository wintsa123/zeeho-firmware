// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_tx_BtAddr
// 地址：0x50ed8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_BtAddr(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall MCUCOMModule::mcucom_tx_BtAddr(MCUCOMModule *this,vector *param_2)

{
  uint uVar1;
  QDebug *pQVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  QDebug aQStack_54 [4];
  QByteArray aQStack_50 [4];
  QByteArray aQStack_4c [4];
  char local_48 [8];
  undefined1 *local_40 [3];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar5 = 0;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_40,(allocator *)0x6);
  iVar7 = *(int *)(this + 0x101538);
  if (iVar7 != 0) {
    if (**(char **)param_2 == -0x40) {
      while( true ) {
        uVar1 = uVar5 & 0xff;
        if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) <= uVar1) break;
        if (uVar1 == 0) {
          *local_40[0] = 0xc0;
        }
        else {
          local_40[0][uVar1] = *(undefined1 *)(*(int *)param_2 + uVar1);
        }
        uVar5 = uVar5 + 1;
      }
      uVar6 = *(undefined4 *)(this + 0x101538);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)local_40
                );
      CfcpControl::setBytesVehiclePropValue
                (uVar6,0x21707701,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34
                );
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      iVar7 = *(int *)param_2;
      iVar4 = *(int *)(param_2 + 4);
      bVar3 = 0;
      while( true ) {
        uVar5 = (uint)bVar3;
        bVar3 = bVar3 + 1;
        if ((uint)(iVar4 - iVar7) <= uVar5) break;
        local_48[uVar5] = *(char *)(iVar7 + uVar5);
      }
      local_34 = 1;
      uStack_30 = 0x1258;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_tx_BtAddr(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1258);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tx-size/BtAddr1:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
      QByteArray::QByteArray(aQStack_50,local_48,6);
      QByteArray::toHex();
      QDebug::operator<<(pQVar2,aQStack_4c);
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,param_2);
      CfcpControl::setBytesVehiclePropValue
                (iVar7,0x21707703,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34
                );
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      iVar7 = *(int *)param_2;
      iVar4 = *(int *)(param_2 + 4);
      bVar3 = 0;
      while( true ) {
        uVar5 = (uint)bVar3;
        bVar3 = bVar3 + 1;
        if ((uint)(iVar4 - iVar7) <= uVar5) break;
        local_48[uVar5] = *(char *)(iVar7 + uVar5);
      }
      local_34 = 1;
      uStack_30 = 0x1261;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_tx_BtAddr(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1261);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tx-size/BtAddr2:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
      QByteArray::QByteArray(aQStack_50,local_48,6);
      QByteArray::toHex();
      QDebug::operator<<(pQVar2,aQStack_4c);
    }
    QByteArray::~QByteArray(aQStack_4c);
    QByteArray::~QByteArray(aQStack_50);
    QDebug::~QDebug(aQStack_54);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_40);
  return;
}
