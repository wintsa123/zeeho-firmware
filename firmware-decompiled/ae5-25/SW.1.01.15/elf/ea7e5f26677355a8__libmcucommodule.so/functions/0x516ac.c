// 功能：功能未能确认；可见对 mcucom_ble_tire_pressure、mcucom_ble_tire_temp 的调用。
// 名称：mcucom_tx_tire_front
// 地址：0x516ac
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_tire_front(int, int, int, int) */

void __thiscall
MCUCOMModule::mcucom_tx_tire_front
          (MCUCOMModule *this,int param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  mcucom_ble_tire_pressure((int)this,1);
  mcucom_ble_tire_temp((int)this,1);
  mcucom_ble_tire_warn(this,1,param_1,param_2,param_4);
  local_24 = 1;
  uStack_20 = 0x12a2;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::mcucom_tx_tire_front(int, int, int, int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12a2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"front pressure:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," temp:");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_28);
  return;
}
