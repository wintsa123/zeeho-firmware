// 功能：功能未能确认；可见对 BlueToothModule::btCancelDiscovery、BleControl::getInstance 的调用。
// 名称：app_btPhone_stopscan
// 地址：0x31cdc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::app_btPhone_stopscan() */

void __thiscall Api_BtPhone::app_btPhone_stopscan(Api_BtPhone *this)

{
  BleControl *this_00;
  BleControl *this_01;
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x4d0) != 0) {
    this_00 = (BleControl *)BlueToothModule::btCancelDiscovery();
    this_01 = (BleControl *)BleControl::getInstance(this_00);
    BleControl::startScan(this_01);
    local_24 = 1;
    uStack_20 = 0x265;
    local_1c = "dashclustor_btPhone/api_btphone.cpp";
    local_18 = "void Api_BtPhone::app_btPhone_stopscan()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Api_BtPhone::api_btPhone_stopscan");
    QDebug::operator<<(pQVar1,(int)this_00);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
