// 功能：MCU 通信 mcucom_set_system_send 中可见提交字节型车辆属性。
// 名称：mcucom_set_system_send
// 地址：0x4f824
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_system_send(unsigned short) */

undefined4 __thiscall MCUCOMModule::mcucom_set_system_send(MCUCOMModule *this,ushort param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  QDebug aQStack_4c [4];
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *pcStack_34;
  char *local_30;
  char *pcStack_2c;

  local_48 = 0;
  iStack_44 = 0;
  local_40 = 0;
  local_3c._0_1_ = SUB21(param_1,0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,(uchar *)&local_3c);
  local_3c = CONCAT31(local_3c._1_3_,(char)(param_1 >> 8));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,(uchar *)&local_3c);
  iVar2 = *(int *)(this + 0x101538);
  uVar3 = 0;
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)&local_48)
    ;
    CfcpControl::setBytesVehiclePropValue
              (iVar2,0x21709702,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    bVar4 = 0;
    while( true ) {
      uVar5 = (uint)bVar4;
      uVar3 = 1;
      if ((uint)(iStack_44 - local_48) <= uVar5) break;
      local_3c = 1;
      local_38 = 0x1234;
      pcStack_34 = "mcucommodule.cpp";
      local_30 = "bool MCUCOMModule::mcucom_set_system_send(uint16_t)";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1234);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"tx-i mcucom_set_system_send: ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar5);
      QDebug::operator<<(pQVar1,(uint)*(byte *)(local_48 + uVar5));
      bVar4 = bVar4 + 1;
      QDebug::~QDebug(aQStack_4c);
    }
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48);
  return uVar3;
}
