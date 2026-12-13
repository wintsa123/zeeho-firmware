// 功能：功能未能确认；可见对 CfcpControl::setIntVehiclePropValue、QMessageLogger::debug 的调用。
// 名称：mcucom_set_AUTO_HEADLIGHT
// 地址：0x52a14
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_AUTO_HEADLIGHT(int) */

int __thiscall MCUCOMModule::mcucom_set_AUTO_HEADLIGHT(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x101538) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x21409305,0);
  }
  local_24 = 1;
  uStack_20 = 0x14dd;
  local_1c = "mcucommodule.cpp";
  local_18 = "int MCUCOMModule::mcucom_set_AUTO_HEADLIGHT(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_set_AUTO_HEADLIGHT=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ret = ");
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_28);
  return iVar2;
}
