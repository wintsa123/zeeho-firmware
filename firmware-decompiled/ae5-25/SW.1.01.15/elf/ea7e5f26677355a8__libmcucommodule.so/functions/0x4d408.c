// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_tx_cfgwordFun
// 地址：0x4d408
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_cfgwordFun(std::vector<unsigned char, std::allocator<unsigned char> >) */

undefined4 __thiscall MCUCOMModule::mcucom_tx_cfgwordFun(MCUCOMModule *this,vector *param_2)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *pcStack_34;
  char *local_30;
  char *pcStack_2c;

  iVar4 = *(int *)(this + 0x101538);
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,param_2);
    CfcpControl::setBytesVehiclePropValue
              (iVar4,0x21701005,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    bVar3 = 0;
    while( true ) {
      uVar5 = (uint)bVar3;
      uVar1 = 1;
      if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) <= uVar5) break;
      local_3c = 1;
      local_30 = "bool MCUCOMModule::mcucom_tx_cfgwordFun(std::vector<unsigned char>)";
      pcStack_2c = "default";
      local_38 = 0x106a;
      pcStack_34 = "mcucommodule.cpp";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x106a);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tx-i cfgwordFun: ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar5);
      QDebug::operator<<(pQVar2,(uint)*(byte *)(*(int *)param_2 + uVar5));
      bVar3 = bVar3 + 1;
      QDebug::~QDebug(aQStack_40);
    }
  }
  return uVar1;
}
