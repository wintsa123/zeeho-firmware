// 功能：MCU 通信 mcucom_tx_WifiStatus（无线网络） 中可见提交字节型车辆属性。
// 名称：mcucom_tx_WifiStatus
// 地址：0x4eabc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_WifiStatus(unsigned char) */

void __thiscall MCUCOMModule::mcucom_tx_WifiStatus(MCUCOMModule *this,uchar param_1)

{
  QDebug *pQVar1;
  int iVar2;
  uchar *local_38 [3];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x112d;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_tx_WifiStatus(uint8_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x112d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiStatus:");
  QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::~QDebug((QDebug *)local_38);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_38,(allocator *)0x1);
  *local_38[0] = param_1;
  iVar2 = *(int *)(this + 0x101538);
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,(vector *)local_38);
    CfcpControl::setBytesVehiclePropValue
              (iVar2,0x21709511,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
  return;
}
