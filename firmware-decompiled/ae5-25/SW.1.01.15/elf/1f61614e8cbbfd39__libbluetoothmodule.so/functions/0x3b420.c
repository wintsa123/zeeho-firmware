// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_GetHfpConnectionState
// 地址：0x3b420
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetHfpConnectionState(void*) */

void __thiscall
BlueToothModuleImpl::BTIMPL_GetHfpConnectionState(BlueToothModuleImpl *this,void *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x822;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtConnState BlueToothModuleImpl::BTIMPL_GetHfpConnectionState(void*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetHfpConnectionState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x822);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  (**(code **)(*spbluetooth + 0xc4))(spbluetooth,param_1,0,&local_2c);
  BtConnStateSwitchToAP(this,local_2c);
  return;
}
