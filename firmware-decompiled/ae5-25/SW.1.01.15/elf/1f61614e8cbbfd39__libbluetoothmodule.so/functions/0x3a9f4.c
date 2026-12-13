// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_SetScanModeDiscoverable
// 地址：0x3a9f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable() */

bool BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable(void)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x76a;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetScanModeDiscoverable");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x76a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(*spbluetooth + 0x30))(spbluetooth,2);
  if (iVar2 != 0) {
    local_24 = 1;
    uStack_20 = 0x772;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x772);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetScanModeDiscoverable error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2 != 0;
}
