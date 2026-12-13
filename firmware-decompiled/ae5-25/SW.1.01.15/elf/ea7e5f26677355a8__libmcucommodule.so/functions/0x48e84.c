// 功能：功能未能确认；可见对 checkUint16AndEmitSignalInt、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_cruise_shock_level_handle
// 地址：0x48e84
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_cruise_shock_level_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_cruise_shock_level_handle(MCUCOMModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  code *local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  puVar2 = (undefined4 *)*param_2;
  iVar3 = param_2[1];
  if (iVar3 - (int)puVar2 == 8) {
    *(undefined4 *)(this + 0x74) = *puVar2;
    *(undefined4 *)(this + 0x78) = puVar2[1];
    local_20 = 0;
    local_24 = MCUCOM_SIGNAL_CRUISE_DEST_SPEED;
    checkUint16AndEmitSignalInt
              ((ushort *)this,0xa1c0,(_func_void_int *)(uint)*(ushort *)(this + 0x74),
               (char *)MCUCOM_SIGNAL_CRUISE_DEST_SPEED);
  }
  else {
    local_24 = (code *)0x1;
    local_20 = 0xb56;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_cruise_shock_level_handle(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_cruise_shock_level_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Cruise_Shock");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,8);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
