// 功能：功能未能确认；可见对 checkInt32AndEmitSignalInt、checkUint8AndEmitSignalInt 的调用。
// 名称：mcucom_rx_vehicle_info2_handle
// 地址：0x476a8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_vehicle_info2_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::mcucom_rx_vehicle_info2_handle(MCUCOMModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  MCUCOMModule *pMVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  code *local_34;
  undefined4 uStack_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar3 = (undefined4 *)*param_2;
  iVar6 = param_2[1];
  if (iVar6 - (int)puVar3 == 0x18) {
    pMVar2 = this + 0x28;
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      *(undefined4 *)pMVar2 = *puVar4;
      pMVar2 = pMVar2 + 4;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + 6);
    checkInt32AndEmitSignalInt
              ((int *)this,0x99b50,*(_func_void_int **)(this + 0x28),
               (char *)MCUCOM_SIGNAL_REMAIND_FUEL);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'T',(_func_void_int *)(uint)(byte)this[0x2c],
               (char *)MCUCOM_SIGNAL_GEAR_INFO);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'U',(_func_void_int *)(uint)(byte)this[0x2d],
               (char *)MCUCOM_SIGNAL_AUTO_HOLD);
    local_34 = MCUCOM_SIGNAL_REMAIND_MILAGE;
    uStack_30 = 0;
    checkInt32AndEmitSignalInt
              ((int *)this,0x99b58,*(_func_void_int **)(this + 0x30),
               (char *)MCUCOM_SIGNAL_REMAIND_MILAGE);
    local_2c = MCUCOM_SIGNAL_BATTY_VOLT;
    uStack_28 = 0;
    checkInt32AndEmitSignalInt
              ((int *)this,0x99b5c,*(_func_void_int **)(this + 0x34),
               (char *)MCUCOM_SIGNAL_BATTY_VOLT);
  }
  else {
    local_2c = (code *)0x1;
    uStack_28 = 0x9ea;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_vehicle_info2_handle(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_vehicle_info2_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VEHICLE_INFO2_t");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar6 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0x18);
    QDebug::~QDebug((QDebug *)&local_34);
  }
  return;
}
