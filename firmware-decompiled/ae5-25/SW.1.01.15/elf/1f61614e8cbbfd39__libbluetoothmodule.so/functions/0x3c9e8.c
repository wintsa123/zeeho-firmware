// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_SetServiceDisable
// 地址：0x3c9e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_SetServiceDisable() */

bool BlueToothModuleImpl::BTIMPL_SetServiceDisable(void)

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
  uStack_20 = 0x8e6;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceDisable()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceDisable");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(*spbluetooth + 0x8c))();
  if (iVar2 != 0) {
    local_24 = 1;
    uStack_20 = 0x8ef;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceDisable()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceDisable error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2 != 0;
}
