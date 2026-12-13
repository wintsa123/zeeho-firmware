// 功能：Api_BtDevice：设置 device_bt960DisConnect。
// 名称：set_device_bt960DisConnect
// 地址：0x3a378
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_bt960DisConnect(char*) */

void Api_BtDevice::set_device_bt960DisConnect(char *param_1)

{
  QDebug *pQVar1;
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
  uStack_30 = 0x113;
  local_2c = "dashclustor_btDevice/api_btdevice.cpp";
  local_28 = "void Api_BtDevice::set_device_bt960DisConnect(char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"set_device_bt960DisConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x113);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DisConnect");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(char **)(param_1 + 200) != (char *)0x0) {
    BT936Module::disconnectHFP(*(char **)(param_1 + 200));
  }
  return;
}
