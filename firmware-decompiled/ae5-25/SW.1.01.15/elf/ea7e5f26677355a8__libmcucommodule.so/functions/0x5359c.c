// 功能：MCU 通信 mcucom_set_resetMaintanceODO 中可见提交整型车辆属性。
// 名称：mcucom_set_resetMaintanceODO
// 地址：0x5359c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_resetMaintanceODO(bool) */

int __thiscall MCUCOMModule::mcucom_set_resetMaintanceODO(MCUCOMModule *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1575;
  local_24 = "mcucommodule.cpp";
  local_20 = "int MCUCOMModule::mcucom_set_resetMaintanceODO(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"val");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x101538) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x21407071,0);
  }
  local_2c = 1;
  uStack_28 = 0x157c;
  local_24 = "mcucommodule.cpp";
  local_20 = "int MCUCOMModule::mcucom_set_resetMaintanceODO(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_set_resetMaintanceODO=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",ret =");
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_30);
  return iVar2;
}
