// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_set_rtc_time
// 地址：0x53078
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_rtc_time(QDateTime) */

int MCUCOMModule::mcucom_set_rtc_time(int param_1)

{
  char cVar1;
  int iVar2;
  QDebug *pQVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 extraout_r1_01;
  undefined1 extraout_r1_02;
  byte bVar8;
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QDebug aQStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  DataMemoryBarrier(0x1b);
  if (((DAT_00099924 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x999e4,(allocator *)0x6);
    __cxa_guard_release(&DAT_00099924);
    __aeabi_atexit(&DAT_000999e4,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  iVar2 = QDateTime::isValid();
  if (iVar2 == 0) {
    local_38 = 1;
    uStack_34 = 0x1544;
    local_30 = "mcucommodule.cpp";
    local_2c = "int MCUCOMModule::mcucom_set_rtc_time(QDateTime)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"invalid datetime");
    iVar2 = -2;
    QDebug::~QDebug(aQStack_40);
  }
  else {
    QDateTime::date();
    iVar2 = QDate::year();
    if (iVar2 < 2000) {
      cVar1 = '\0';
    }
    else {
      QDateTime::date();
      cVar1 = QDate::year();
      cVar1 = cVar1 + '0';
    }
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,0);
    *pcVar4 = cVar1;
    QDateTime::date();
    uVar5 = QDate::month();
    puVar6 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4,1);
    __aeabi_idivmod(uVar5,0xd);
    *puVar6 = extraout_r1;
    QDateTime::date();
    iVar2 = QDate::day();
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,2);
    bVar8 = (byte)iVar2 & 0x1f;
    if (-1 < -iVar2) {
      bVar8 = -((byte)-iVar2 & 0x1f);
    }
    *pbVar7 = bVar8;
    local_38 = QDateTime::time();
    uVar5 = QTime::hour();
    puVar6 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4,3);
    __aeabi_idivmod(uVar5,0x18);
    *puVar6 = extraout_r1_00;
    local_38 = QDateTime::time();
    uVar5 = QTime::minute();
    puVar6 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4,4);
    __aeabi_idivmod(uVar5,0x3c);
    *puVar6 = extraout_r1_01;
    local_38 = QDateTime::time();
    uVar5 = QTime::second();
    puVar6 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4,5);
    __aeabi_idivmod(uVar5,0x3c);
    *puVar6 = extraout_r1_02;
    local_38 = 1;
    uStack_34 = 0x1553;
    local_30 = "mcucommodule.cpp";
    local_2c = "int MCUCOMModule::mcucom_set_rtc_time(QDateTime)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," set_rtc_time");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,0);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"|");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"|");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,2);
    QDebug::operator<<(pQVar3,(uint)*pbVar7);
    QDebug::~QDebug(aQStack_40);
    local_38 = 1;
    uStack_34 = 0x1554;
    local_30 = "mcucommodule.cpp";
    local_2c = "int MCUCOMModule::mcucom_set_rtc_time(QDateTime)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"xx");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"|");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"|");
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_000999e4
                                ,5);
    QDebug::operator<<(pQVar3,(uint)*pbVar7);
    QDebug::~QDebug(aQStack_40);
    iVar2 = *(int *)(param_1 + 0x101538);
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_38,
                 (vector *)&DAT_000999e4);
      CfcpControl::setBytesVehiclePropValue
                (iVar2,0x21707192,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_38
                );
      iVar2 = 0;
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_38);
    }
    local_38 = 1;
    uStack_34 = 0x155b;
    local_30 = "mcucommodule.cpp";
    local_2c = "int MCUCOMModule::mcucom_set_rtc_time(QDateTime)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"mcucom_set_rtc_time=");
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)aQStack_40);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)aQStack_40);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,",ret =");
    QDebug::operator<<(pQVar3,iVar2);
    QString::~QString((QString *)aQStack_40);
    QString::~QString(aQStack_44);
    QDebug::~QDebug(aQStack_48);
  }
  return iVar2;
}
