// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_tx_setItem4
// 地址：0x4f2dc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_setItem4(std::vector<unsigned char, std::allocator<unsigned char> >) */

undefined4 __thiscall MCUCOMModule::mcucom_tx_setItem4(MCUCOMModule *this,vector *param_2)

{
  MCUCOMModule *pMVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  iVar4 = *(int *)(this + 0x101538);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,param_2);
    CfcpControl::setBytesVehiclePropValue
              (iVar4,0x21707073,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    for (bVar6 = 0; uVar5 = (uint)bVar6, uVar5 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2);
        bVar6 = bVar6 + 1) {
      pMVar1 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,uVar5);
      local_2c = "default";
      this[uVar5 + 0x1463] = *pMVar1;
      local_3c = 1;
      uStack_38 = 0x11d7;
      local_34 = "mcucommodule.cpp";
      pcStack_30 = "bool MCUCOMModule::mcucom_tx_setItem4(std::vector<unsigned char>)";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11d7);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tx-i mcucom_setItem4: ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar5);
      QDebug::operator<<(pQVar2,(uint)*(byte *)(*(int *)param_2 + uVar5));
      QDebug::~QDebug(aQStack_40);
    }
    uVar3 = 1;
  }
  return uVar3;
}
