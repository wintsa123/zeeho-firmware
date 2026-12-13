// 功能：MCU 通信 mcucom_tx_OtaQRCodeUrl（二维码） 中可见提交字节型车辆属性。
// 名称：mcucom_tx_OtaQRCodeUrl
// 地址：0x4e9a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_OtaQRCodeUrl(QString) */

void __thiscall MCUCOMModule::mcucom_tx_OtaQRCodeUrl(MCUCOMModule *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int local_48;
  QDebug aQStack_44 [4];
  int local_40 [3];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QString::toUtf8_helper((QString *)&local_48);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)local_40,*(allocator **)(local_48 + 4));
  local_34 = 1;
  uStack_30 = 0x111e;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_tx_OtaQRCodeUrl(QString)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x111e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"OtaQCode:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"size:");
  QDebug::operator<<(pQVar1,*(int *)(local_48 + 4));
  QDebug::~QDebug(aQStack_44);
  for (iVar2 = 0; iVar2 < *(int *)(local_48 + 4); iVar2 = iVar2 + 1) {
    *(undefined1 *)(local_40[0] + iVar2) =
         *(undefined1 *)(local_48 + iVar2 + *(int *)(local_48 + 0xc));
  }
  iVar2 = *(int *)(this + 0x101538);
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)local_40);
    CfcpControl::setBytesVehiclePropValue
              (iVar2,0x21709510,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_40);
  QByteArray::~QByteArray((QByteArray *)&local_48);
  return;
}
