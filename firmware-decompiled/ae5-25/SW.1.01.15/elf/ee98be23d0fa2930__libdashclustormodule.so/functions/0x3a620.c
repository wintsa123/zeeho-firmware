// 功能：Api_BtDevice：设置 device_bt960toAteMode。
// 名称：set_device_bt960toAteMode
// 地址：0x3a620
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_bt960toAteMode(char) */

void __thiscall Api_BtDevice::set_device_bt960toAteMode(Api_BtDevice *this,char param_1)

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
  uStack_30 = 0x144;
  local_2c = "dashclustor_btDevice/api_btdevice.cpp";
  local_28 = "void Api_BtDevice::set_device_bt960toAteMode(char)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"set_device_bt960toAteMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x144);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mode:");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 200) != 0) {
    BT936Module::setATEMode(*(int *)(this + 200));
  }
  return;
}
