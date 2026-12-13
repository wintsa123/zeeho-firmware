// 功能：MCU 通信 mcucom_tx_tire_front_learn 中可见提交整型车辆属性。
// 名称：mcucom_tx_tire_front_learn
// 地址：0x51248
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_tire_front_learn(bool) */

void __thiscall MCUCOMModule::mcucom_tx_tire_front_learn(MCUCOMModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x12b4;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::mcucom_tx_tire_front_learn(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12b4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_tx_tire_front_learn:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if ((!param_1) && (*(int *)(this + 0x101538) != 0)) {
    CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x27410028,1);
  }
  return;
}
