// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclutorModule_setBtDeviceOTA960
// 地址：0x2c158
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_setBtDeviceOTA960(unsigned char) */

void __thiscall
DashClustorModule::dashclutorModule_setBtDeviceOTA960(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  Api_BtDevice *this_00;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x344;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_setBtDeviceOTA960(uint8_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_setBtDeviceOTA960");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x344);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  this_00 = *(Api_BtDevice **)(this + 0x4d4);
  if (this_00 != (Api_BtDevice *)0x0) {
    if (param_1 == '\x01') {
      Api_BtDevice::openOta(this_00);
    }
    else {
      Api_BtDevice::closeOta(this_00);
    }
  }
  return;
}
