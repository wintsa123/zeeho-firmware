// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_trip_1
// 地址：0x48f78
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_trip_1
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  int iVar4;
  QDebug *pQVar5;
  uchar *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  bool bVar9;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099914 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x99988,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099914);
    __aeabi_atexit(&DAT_00099988,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 0x18) {
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099970 != iVar4;
    *(int *)(this + 0xe0) = iVar4;
    if (bVar9) {
      DAT_00099970 = iVar4;
      MCUCOM_SIGNAL_TRIP1(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbab;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 odo:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xe0));
      QDebug::~QDebug(aQStack_30);
      local_2c = 1;
      uStack_28 = 0xbac;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)
               QDebug::operator<<(pQVar5,"mcucom_rxdata.vehicle_info1.instant_fule_consume_org");
      QDebug::operator<<(pQVar5,*(int *)(this + 0x14));
      QDebug::~QDebug(aQStack_30);
      MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME_100(this,*(int *)(this + 0x14));
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099974 != iVar4;
    *(int *)(this + 0xe4) = iVar4;
    if (bVar9) {
      DAT_00099974 = iVar4;
      MCUCOM_SIGNAL_TRIP1_AVERAGE_FUEL(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbb6;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 average fule consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xe4));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,8);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,9);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,10);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xb);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099978 != iVar4;
    *(int *)(this + 0xe8) = iVar4;
    if (bVar9) {
      DAT_00099978 = iVar4;
      MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbc0;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 average power consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xe8));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xc);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xd);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xe);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xf);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_0009997c != iVar4;
    *(int *)(this + 0xec) = iVar4;
    if (bVar9) {
      DAT_0009997c = iVar4;
      MCUCOM_SIGNAL_TRIP1_AVERAGE_SPD(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbca;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 speed:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xec));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x10);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x11);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x12);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x13);
    uVar7 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    *(undefined4 *)(this + 0xf0) = uVar7;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x14);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x15);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x16);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x17);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099980 == *(int *)(this + 0xf0);
    *(int *)(this + 0xf4) = iVar4;
    if ((bVar9) && (DAT_00099984 == iVar4)) {
      return;
    }
    DAT_00099980 = *(int *)(this + 0xf0);
    DAT_00099984 = iVar4;
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99988);
    *puVar8 = *(undefined4 *)(this + 0xf0);
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99988);
    *puVar8 = *(undefined4 *)(this + 0xf4);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_2c,(vector *)&DAT_00099988);
    MCUCOM_SIGNAL_TRIP1_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0xbdb;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 drivetime:");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,*(int *)(this + 0xf0));
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,":");
    QDebug::operator<<(pQVar5,*(int *)(this + 0xf4));
  }
  else {
    local_2c = 1;
    uStack_28 = 0xba2;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_1(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_1 size erro, size=");
    QDebug::operator<<(pQVar5,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
