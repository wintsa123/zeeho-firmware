// 功能：Api_BtDevice：设置 device_auto。
// 名称：set_device_auto
// 地址：0x3b598
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_auto(int) */

void __thiscall Api_BtDevice::set_device_auto(Api_BtDevice *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 != 0) {
    get_device_bt960name(this);
    get_device_bt960version(this);
    get_device_bt960connmode(this);
  }
  DAT_000695b0 = DAT_000695b0 + 1;
  local_24 = 1;
  uStack_20 = 0x25b;
  local_1c = "dashclustor_btDevice/api_btdevice.cpp";
  local_18 = "void Api_BtDevice::set_device_auto(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtDevice]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set_device_auto");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,(uint)DAT_000695b0);
  QDebug::~QDebug(aQStack_28);
  return;
}
