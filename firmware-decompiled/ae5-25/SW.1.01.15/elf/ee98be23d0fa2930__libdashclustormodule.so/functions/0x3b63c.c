// 功能：Api_BtDevice：打开 Ota。
// 名称：openOta
// 地址：0x3b63c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::openOta() */

void __thiscall Api_BtDevice::openOta(Api_BtDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x268;
  local_1c = "dashclustor_btDevice/api_btdevice.cpp";
  local_18 = "void Api_BtDevice::openOta()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtDevice]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"openOta");
  QDebug::operator<<(pQVar1,0x268);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 200) != 0) {
    BT936Module::OTAUpdate(*(int *)(this + 200));
  }
  return;
}
