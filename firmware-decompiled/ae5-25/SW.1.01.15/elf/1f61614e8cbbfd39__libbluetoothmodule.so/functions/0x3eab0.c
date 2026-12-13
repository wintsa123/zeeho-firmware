// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhoneIMPL_setPlayRingtoneMode
// 地址：0x3eab0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode(BTCallPlayRingtoneModeType) */

bool __thiscall
BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode(undefined4 param_1,undefined4 param_2)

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
  uStack_28 = 0xb37;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode(BTCallPlayRingtoneModeType)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_setPlayRingtoneMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb37);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0x1a0))(spbluetooth,param_2);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0xb40;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 =
    "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode(BTCallPlayRingtoneModeType)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_setPlayRingtoneMode error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_30);
  }
  return iVar2 != 0;
}
