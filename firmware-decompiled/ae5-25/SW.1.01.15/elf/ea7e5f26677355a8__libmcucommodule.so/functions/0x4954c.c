// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_trip_2
// 地址：0x4954c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_trip_2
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
  if ((-1 < (int)((uint)DAT_00099918 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x999ac,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099918);
    __aeabi_atexit(&DAT_000999ac,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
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
    bVar9 = DAT_00099994 != iVar4;
    *(int *)(this + 0xf8) = iVar4;
    if (bVar9) {
      DAT_00099994 = iVar4;
      MCUCOM_SIGNAL_TRIP2(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbee;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 odo:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xf8));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099998 != iVar4;
    *(int *)(this + 0xfc) = iVar4;
    if (bVar9) {
      DAT_00099998 = iVar4;
      MCUCOM_SIGNAL_TRIP2_AVERAGE_FUEL(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xbf7;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 average fule consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xfc));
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
    bVar9 = DAT_0009999c != iVar4;
    *(int *)(this + 0x100) = iVar4;
    if (bVar9) {
      DAT_0009999c = iVar4;
      MCUCOM_SIGNAL_TRIP2_AVERAGE_POWER_CONSUM(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xc01;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 average power consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0x100));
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
    bVar9 = DAT_000999a0 != iVar4;
    *(int *)(this + 0x104) = iVar4;
    if (bVar9) {
      DAT_000999a0 = iVar4;
      MCUCOM_SIGNAL_TRIP2_AVERAGE_SPD(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xc09;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 speed:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0x104));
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
    *(undefined4 *)(this + 0x108) = uVar7;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x14);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x15);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x16);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x17);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_000999a4 == *(int *)(this + 0x108);
    *(int *)(this + 0x10c) = iVar4;
    if ((bVar9) && (DAT_000999a8 == iVar4)) {
      return;
    }
    DAT_000999a4 = *(int *)(this + 0x108);
    DAT_000999a8 = iVar4;
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999ac);
    *puVar8 = *(undefined4 *)(this + 0x108);
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999ac);
    *puVar8 = *(undefined4 *)(this + 0x10c);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_2c,(vector *)&DAT_000999ac);
    MCUCOM_SIGNAL_TRIP2_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0xc1a;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 drivetime:");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,*(int *)(this + 0x108));
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,":");
    QDebug::operator<<(pQVar5,*(int *)(this + 0x10c));
  }
  else {
    local_2c = 1;
    uStack_28 = 0xbe5;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_2(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"TripInfo_2 size erro, size=");
    QDebug::operator<<(pQVar5,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
