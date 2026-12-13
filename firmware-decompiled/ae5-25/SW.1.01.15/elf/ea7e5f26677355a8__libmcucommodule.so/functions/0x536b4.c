// 功能：MCU 通信 internal_set_SWVersion（版本） 中可见提交字节型车辆属性。
// 名称：internal_set_SWVersion
// 地址：0x536b4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::internal_set_SWVersion() */

undefined4 __thiscall MCUCOMModule::internal_set_SWVersion(MCUCOMModule *this)

{
  RefCount *pRVar1;
  undefined4 *puVar2;
  int iVar3;
  QDebug *pQVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_40;
  RefCount *local_3c;
  RefCount *pRStack_38;
  undefined4 *local_34;
  RefCount *local_30;
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if (((DAT_0009992c & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99a18,(allocator *)0x18);
    __cxa_guard_release(&DAT_0009992c);
    __aeabi_atexit(&DAT_00099a18,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  local_40 = &QArrayData::shared_null;
  local_3c = (RefCount *)&QArrayData::shared_null;
  QString::QString((QString *)&local_2c,"SP_CONFIG_MODEL_CUSTOMER_VERSION");
  FUN_00041cfc((QString *)&pRStack_38,(QString *)&local_2c);
  pRVar1 = local_3c;
  local_3c = pRStack_38;
  pRStack_38 = pRVar1;
  QString::~QString((QString *)&pRStack_38);
  QString::~QString((QString *)&local_2c);
  local_34 = &QArrayData::shared_null;
  QString::QString((QString *)&local_2c,"SP_CONFIG_MODEL_GEMINI_PROJECT_CODE");
  FUN_00041cfc((QString *)&local_30,(QString *)&local_2c);
  puVar2 = local_34;
  local_34 = (undefined4 *)local_30;
  local_30 = (RefCount *)puVar2;
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_2c);
  local_30 = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  if ((1 < *(uint *)local_30) ||
     ((*(uint *)(local_30 + 8) & 0x7fffffff) < *(uint *)(local_30 + 4) + 2)) {
    QString::reallocData((uint)&local_30,(bool)((char)*(uint *)(local_30 + 4) + '\x02'));
  }
  iVar3 = *(int *)(local_30 + 4);
  iVar5 = *(int *)(local_30 + 0xc);
  *(int *)(local_30 + 4) = iVar3 + 1;
  *(undefined2 *)(local_30 + iVar3 * 2 + iVar5) = 0x20;
  *(undefined2 *)(local_30 + iVar3 * 2 + iVar5 + 2) = 0;
  local_2c = local_30;
  QtPrivate::RefCount::ref(local_30);
  QString::append((QString *)&local_2c);
  QString::operator=((QString *)&local_3c,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  local_2c = (RefCount *)0x1;
  uStack_28 = 0x158e;
  local_24 = "mcucommodule.cpp";
  local_20 = "int MCUCOMModule::internal_set_SWVersion()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"internal_set_SWVersion");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x158e);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"str_swver: str_pcode: size: ");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_3c);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_34);
  QDebug::operator<<(pQVar4,*(int *)(local_3c + 4));
  QDebug::~QDebug((QDebug *)&local_30);
  if (*(int *)(local_3c + 4) < 0x1a) {
    QString::toUtf8_helper((QString *)&local_2c);
    pRVar1 = local_2c;
    local_2c = (RefCount *)local_40;
    local_40 = (undefined4 *)pRVar1;
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    for (iVar3 = 0;
        (iVar3 < *(int *)(local_3c + 4) &&
        (*(undefined1 *)(DAT_00099a18 + iVar3) =
              *(undefined1 *)((int)local_40 + local_40[3] + iVar3), iVar3 != 0x18));
        iVar3 = iVar3 + 1) {
    }
    iVar3 = *(int *)(this + 0x101538);
    if (iVar3 != 0) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,
                 (vector *)&DAT_00099a18);
      CfcpControl::setBytesVehiclePropValue(iVar3,0x21701002,0,(QString *)&local_2c);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    }
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x15a7;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::internal_set_SWVersion()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"internal_set_SWVersion=");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_3c);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"ret=");
    QDebug::operator<<(pQVar4,0);
    uVar6 = 0;
    QDebug::~QDebug((QDebug *)&local_30);
  }
  else {
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x1592;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::internal_set_SWVersion()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"INVALID SWVERSION_LENTH:");
    QDebug::operator<<(pQVar4,*(int *)(local_3c + 4));
    uVar6 = 0xffffffff;
    QDebug::~QDebug((QDebug *)&local_30);
  }
  QString::~QString((QString *)&local_34);
  QString::~QString((QString *)&local_3c);
  QByteArray::~QByteArray((QByteArray *)&local_40);
  return uVar6;
}
