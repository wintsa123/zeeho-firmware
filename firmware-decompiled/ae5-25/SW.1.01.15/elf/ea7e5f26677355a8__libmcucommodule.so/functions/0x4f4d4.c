// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_set_common_send
// 地址：0x4f4d4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_common_send(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

undefined4 __thiscall MCUCOMModule::mcucom_set_common_send(MCUCOMModule *this,vector *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  iVar2 = *(int *)(this + 0x101538);
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,param_2);
    CfcpControl::setBytesVehiclePropValue
              (iVar2,0x21709703,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    for (bVar3 = 0; uVar4 = (uint)bVar3, uVar4 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2);
        bVar3 = bVar3 + 1) {
      local_34 = "mcucommodule.cpp";
      pcStack_30 = "bool MCUCOMModule::mcucom_set_common_send(std::vector<unsigned char>)";
      local_3c = 1;
      uStack_38 = 0x11f8;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11f8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"tx-i mcucom_set_common_send: ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar4);
      QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)param_2 + uVar4));
      QDebug::~QDebug(aQStack_40);
    }
  }
  return 1;
}
