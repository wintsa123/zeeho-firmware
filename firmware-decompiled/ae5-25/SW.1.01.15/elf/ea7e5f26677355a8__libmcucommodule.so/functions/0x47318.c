// 功能：功能未能确认；可见对 checkUint8AndEmitSignalInt、checkUint16AndEmitSignalInt 的调用。
// 名称：mcucom_rx_vehicle_info3_handle
// 地址：0x47318
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_vehicle_info3_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::mcucom_rx_vehicle_info3_handle(MCUCOMModule *this,undefined4 *param_2)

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
  if (iVar6 - (int)puVar3 == 0x14) {
    pMVar2 = this + 0x40;
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      *(undefined4 *)pMVar2 = *puVar4;
      pMVar2 = pMVar2 + 4;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + 5);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'h',(_func_void_int *)(uint)(byte)this[0x40],
               (char *)MCUCOM_SIGNAL_DRIVING_MODE);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'i',(_func_void_int *)(uint)(byte)this[0x41],
               (char *)MCUCOM_SIGNAL_DRIVE_MODE);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'j',(_func_void_int *)(uint)(byte)this[0x42],
               (char *)MCUCOM_SIGNAL_BATTERY);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'k',(_func_void_int *)(uint)(byte)this[0x43],
               (char *)MCUCOM_SIGNAL_MOTOR_TEMP);
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b6c,(_func_void_int *)(uint)*(ushort *)(this + 0x44),
               (char *)MCUCOM_SIGNAL_POS_ANGLE);
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b6e,(_func_void_int *)(uint)*(ushort *)(this + 0x46),
               (char *)MCUCOM_SIGNAL_POWER_NUM);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'p',(_func_void_int *)(uint)(byte)this[0x48],
               (char *)MCUCOM_SIGNAL_POWER_100);
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b71,(_func_void_int *)(uint)*(ushort *)(this + 0x49),
               (char *)MCUCOM_SIGNAL_BATTERY_TEMP);
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b73,(_func_void_int *)(uint)*(ushort *)(this + 0x4b),
               (char *)MCUCOM_SIGNAL_POWER_BATT_VOLTAGE);
    local_34 = MCUCOM_SIGNAL_POWER_BATT_CURRENT;
    uStack_30 = 0;
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b75,(_func_void_int *)(uint)*(ushort *)(this + 0x4d),
               (char *)MCUCOM_SIGNAL_POWER_BATT_CURRENT);
    local_2c = MCUCOM_SIGNAL_POWER_CHARGING_TIME;
    uStack_28 = 0;
    checkUint16AndEmitSignalInt
              ((ushort *)this,0x9b77,(_func_void_int *)(uint)*(ushort *)(this + 0x4f),
               (char *)MCUCOM_SIGNAL_POWER_CHARGING_TIME);
  }
  else {
    local_2c = (code *)0x1;
    uStack_28 = 0x9f6;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_vehicle_info3_handle(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_vehicle_info3_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VEHICLE_INFO3_t");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar6 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0x14);
    QDebug::~QDebug((QDebug *)&local_34);
  }
  return;
}
