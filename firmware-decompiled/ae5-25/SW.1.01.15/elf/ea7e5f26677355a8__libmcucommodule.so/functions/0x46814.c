// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_RTC_report_handle
// 地址：0x46814
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_RTC_report_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_RTC_report_handle
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  MCUCOMModule MVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  QDebug *pQVar5;
  MCUCOMModule *pMVar6;
  time_t tVar7;
  char *pcVar8;
  undefined1 *puVar9;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  int extraout_r1_02;
  QDateTime aQStack_78 [4];
  QDebug aQStack_74 [4];
  timeval local_70;
  timezone tStack_68;
  timeval local_60;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  tm local_44;

  DataMemoryBarrier(0x1b);
  if (((DAT_0009994c & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99ae4,(allocator *)0x6);
    __cxa_guard_release(&DAT_0009994c);
    __aeabi_atexit(&DAT_00099ae4,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  gettimeofday(&local_70,&tStack_68);
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 6) {
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0)
    ;
    MVar1 = *pMVar6;
    this[0x110] = MVar1;
    local_44.tm_year = (byte)MVar1 + 100;
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1)
    ;
    MVar1 = *pMVar6;
    this[0x111] = MVar1;
    local_44.tm_mon = 0;
    if ((byte)MVar1 != 0) {
      __aeabi_idivmod((byte)MVar1 - 1,0xc);
      local_44.tm_mon = extraout_r1_02;
    }
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2)
    ;
    MVar1 = *pMVar6;
    this[0x112] = MVar1;
    if ((byte)MVar1 == 0) {
      local_44.tm_mday = 1;
    }
    else {
      local_44.tm_mday = (byte)MVar1 & 0x1f;
    }
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3)
    ;
    MVar1 = *pMVar6;
    this[0x113] = MVar1;
    __aeabi_uidivmod(MVar1,0x18);
    local_44.tm_hour = (int)extraout_r1;
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4)
    ;
    MVar1 = *pMVar6;
    this[0x114] = MVar1;
    __aeabi_uidivmod(MVar1,0x3c);
    local_44.tm_min = (int)extraout_r1_00;
    pMVar6 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5)
    ;
    MVar1 = *pMVar6;
    this[0x115] = MVar1;
    __aeabi_uidivmod(MVar1,0x3c);
    local_44.tm_isdst = -1;
    if (0x89 < local_44.tm_year) {
      local_44.tm_year = 0x89;
    }
    local_44.tm_sec = (int)extraout_r1_01;
    tVar7 = mktime(&local_44);
    iVar4 = local_70.tv_sec - tVar7;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (5 < iVar4) {
      local_60.tv_usec = 0;
      local_60.tv_sec = tVar7;
      iVar4 = settimeofday(&local_60,(timezone *)0x0);
      if (iVar4 < 0) {
        local_58 = 1;
        local_54 = 0x97f;
        local_50 = "mcucommodule.cpp";
        local_4c = "void MCUCOMModule::mcucom_rx_RTC_report_handle(std::vector<unsigned char>)";
        local_48 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
        QDebug::operator<<(pQVar5,"settimeofday :faild ");
        QDebug::~QDebug(aQStack_74);
      }
    }
    QDateTime::currentDateTime();
    QDateTime::date();
    cVar2 = QDate::year();
    pcVar8 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4
                                ,0);
    *pcVar8 = cVar2 + '0';
    QDateTime::date();
    uVar3 = QDate::month();
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,1);
    *puVar9 = uVar3;
    QDateTime::date();
    uVar3 = QDate::day();
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,2);
    *puVar9 = uVar3;
    local_58 = QDateTime::time();
    uVar3 = QTime::hour();
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,3);
    *puVar9 = uVar3;
    local_58 = QDateTime::time();
    uVar3 = QTime::minute();
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,4);
    *puVar9 = uVar3;
    local_58 = QDateTime::time();
    uVar3 = QTime::second();
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,5);
    *puVar9 = uVar3;
    MVar1 = this[600];
    pMVar6 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,0);
    if (((*pMVar6 != MVar1) ||
        (MVar1 = this[0x259],
        pMVar6 = (MCUCOMModule *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,1),
        *pMVar6 != MVar1)) ||
       (MVar1 = this[0x25a],
       pMVar6 = (MCUCOMModule *)
                std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,2),
       *pMVar6 != MVar1)) {
      pMVar6 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,0);
      this[600] = *pMVar6;
      pMVar6 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,1);
      this[0x259] = *pMVar6;
      pMVar6 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ae4,2);
      this[0x25a] = *pMVar6;
      this[0x25e] = (MCUCOMModule)0x1;
      local_58 = 1;
      local_54 = 0x996;
      local_50 = "mcucommodule.cpp";
      local_4c = "void MCUCOMModule::mcucom_rx_RTC_report_handle(std::vector<unsigned char>)";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"fes_eggs.oneday ");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(uint)(byte)this[600]);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"|");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(uint)(byte)this[0x259]);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"|");
      QDebug::operator<<(pQVar5,(uint)(byte)this[0x25a]);
      QDebug::~QDebug(aQStack_74);
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58,
               (vector *)&DAT_00099ae4);
    MCUCOM_SIGNAL_DATETIME(this,(QDebug *)&local_58);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
    QDateTime::~QDateTime(aQStack_78);
  }
  else {
    local_44.tm_sec = 1;
    local_44.tm_min = 0x946;
    local_44.tm_hour = 0x6c75a;
    local_44.tm_mday = 0x6d9d0;
    local_44.tm_mon = 0x6f833;
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"RTC_report size erro, size=");
    QDebug::operator<<(pQVar5,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug((QDebug *)&local_58);
  }
  return;
}
