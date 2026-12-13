// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_vehicle_info1_handle
// 地址：0x46c60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_vehicle_info1_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_vehicle_info1_handle
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  int iVar4;
  uchar *puVar5;
  undefined4 uVar6;
  QDebug *pQVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099958 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x99b44,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099958);
    __aeabi_atexit(&DAT_00099b44,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (*(int *)(param_2 + 4) - *(int *)param_2 != 0x14) {
    return;
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
  iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099b28 != iVar4;
  *(int *)(this + 0xc) = iVar4;
  if (bVar10) {
    DAT_00099b28 = iVar4;
    MCUCOM_SIGNAL_WHEEL_SPD(this,iVar4);
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
  iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099b2c != iVar4;
  *(int *)(this + 0x10) = iVar4;
  if (bVar10) {
    DAT_00099b2c = iVar4;
    MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(this,iVar4);
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,8);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,9);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,10);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xb);
  uVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  *(undefined4 *)(this + 0x14) = uVar6;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xc);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xd);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xe);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xf);
  iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  bVar10 = DAT_00099b38 != iVar4;
  *(int *)(this + 0x1c) = iVar4;
  if (bVar10) {
    DAT_00099b38 = iVar4;
    MCUCOM_SIGNAL_ENGINE_RPM(this,iVar4);
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x10);
  uVar1 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x11);
  uVar2 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x12);
  uVar3 = *puVar5;
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x13);
  iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
  if (DAT_00099850 == iVar4) {
    return;
  }
  local_34 = 1;
  uStack_30 = 0x9cf;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_rx_vehicle_info1_handle(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"vehicle_info1.water_temp :");
  QDebug::operator<<(pQVar7,iVar4);
  QDebug::~QDebug(aQStack_38);
  DAT_00099850 = iVar4;
  if (iVar4 == -1) {
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
    uVar6 = 1;
  }
  else {
    if (iVar4 != -2) {
      puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
      *puVar8 = 0;
      piVar9 = (int *)std::vector<int,std::allocator<int>>::at(0x99b44);
      *piVar9 = iVar4 + -0x30;
      puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
      *(undefined4 *)(this + 0x20) = *puVar8;
      puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
      *(undefined4 *)(this + 0x24) = *puVar8;
      goto LAB_00046e94;
    }
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
    uVar6 = 2;
  }
  *puVar8 = uVar6;
  puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99b44);
  *(undefined4 *)(this + 0x20) = *puVar8;
LAB_00046e94:
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_34,(vector *)&DAT_00099b44);
  MCUCOM_SIGNAL_WATER_TEMPRATURE(this,(vector<int,std::allocator<int>> *)&local_34);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_34);
  local_34 = 1;
  uStack_30 = 0x9e4;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_rx_vehicle_info1_handle(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"emit MCUCOM_SIGNAL_WATER_TEMPRATURE :");
  piVar9 = (int *)std::vector<int,std::allocator<int>>::at(0x99b44);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,*piVar9);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"|");
  piVar9 = (int *)std::vector<int,std::allocator<int>>::at(0x99b44);
  QDebug::operator<<(pQVar7,*piVar9);
  QDebug::~QDebug(aQStack_38);
  return;
}
