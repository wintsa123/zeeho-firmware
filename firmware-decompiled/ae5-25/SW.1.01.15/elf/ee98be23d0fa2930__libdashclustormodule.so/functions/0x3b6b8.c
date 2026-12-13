// 功能：Api_BtDevice：关闭 Ota。
// 名称：closeOta
// 地址：0x3b6b8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::closeOta() */

void __thiscall Api_BtDevice::closeOta(Api_BtDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x27a;
  local_1c = "dashclustor_btDevice/api_btdevice.cpp";
  local_18 = "void Api_BtDevice::closeOta()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtDevice]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"closeOta");
  QDebug::operator<<(pQVar1,0x27a);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 200) != 0) {
    BT936Module::OTAUpdate(*(int *)(this + 200));
    BT936Module::OTAUpdate(*(int *)(this + 200));
  }
  return;
}
