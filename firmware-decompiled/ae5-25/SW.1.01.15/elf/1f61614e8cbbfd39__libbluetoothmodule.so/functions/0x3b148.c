// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_GetDeviceState
// 地址：0x3b148
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetDeviceState(void*) */

undefined4 __thiscall
BlueToothModuleImpl::BTIMPL_GetDeviceState(BlueToothModuleImpl *this,void *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x7ea;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtDeviceState BlueToothModuleImpl::BTIMPL_GetDeviceState(void*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetDeviceState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7ea);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_34 = 0;
  iVar2 = (**(code **)(*spbluetooth + 0x70))(spbluetooth,param_1,&local_34);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0x7f1;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "BtDeviceState BlueToothModuleImpl::BTIMPL_GetDeviceState(void*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,"get Device state err!");
    QDebug::~QDebug(aQStack_30);
    local_34 = 0;
  }
  return local_34;
}
