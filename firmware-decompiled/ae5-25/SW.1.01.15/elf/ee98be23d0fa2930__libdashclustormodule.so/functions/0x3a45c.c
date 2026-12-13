// 功能：Api_BtDevice：设置 device_bt960DisConnectAll。
// 名称：set_device_bt960DisConnectAll
// 地址：0x3a45c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_bt960DisConnectAll() */

void __thiscall Api_BtDevice::set_device_bt960DisConnectAll(Api_BtDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x122;
  local_24 = "dashclustor_btDevice/api_btdevice.cpp";
  local_20 = "void Api_BtDevice::set_device_bt960DisConnectAll()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"set_device_bt960DisConnectAll");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x122);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DisConnectALL");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  if (*(int *)(this + 200) != 0) {
    BT936Module::disconnectAll();
  }
  return;
}
