// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhoneIMPL_isCallProgressing
// 地址：0x3d040
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_isCallProgressing() */

uint BlueToothModuleImpl::BTPhoneIMPL_isCallProgressing(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  uint local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = 1;
  local_24[1] = 0x9a1;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "bool BlueToothModuleImpl::BTPhoneIMPL_isCallProgressing()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_isCallProgressing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a1);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  (**(code **)(*spbluetooth + 0x13c))(spbluetooth,local_24);
  return local_24[0] & 0xff;
}
