// 功能：MCU 通信 mcucom_ATE_Resp_btVersion（版本） 中可见提交字节型车辆属性。
// 名称：mcucom_ATE_Resp_btVersion
// 地址：0x4bff8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Resp_btVersion(QString) */

void __thiscall MCUCOMModule::mcucom_ATE_Resp_btVersion(MCUCOMModule *this,QString *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xf3b;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ATE_Resp_btVersion(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf3b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BT450Version:");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug((QDebug *)&local_30);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099940 << 0x1f)) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99ab4,(allocator *)0x20);
    __cxa_guard_release(&DAT_00099940);
    __aeabi_atexit(&DAT_00099ab4,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  QString::toUtf8_helper((QString *)&local_30);
  iVar3 = 0;
  do {
    iVar1 = DAT_00099ab4;
    iVar5 = *(int *)(local_30 + 4);
    if (iVar5 < iVar3) {
      *(undefined1 *)(DAT_00099ab4 + iVar3) = 0;
      uVar4 = local_30;
    }
    else {
      uVar4 = (uint)*(byte *)(local_30 + iVar3 + *(int *)(local_30 + 0xc));
    }
    if (iVar3 <= iVar5) {
      *(char *)(iVar1 + iVar3) = (char)uVar4;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
  iVar3 = *(int *)(this + 0x101538);
  if (iVar3 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,
               (vector *)&DAT_00099ab4);
    CfcpControl::setBytesVehiclePropValue
              (iVar3,0x21709501,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
  }
  QByteArray::~QByteArray((QByteArray *)&local_30);
  return;
}
