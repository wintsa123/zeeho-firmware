// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：CheckDevicePaird
// 地址：0x3099c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::CheckDevicePaird(QByteArray) */

void __thiscall BlueToothModule::CheckDevicePaird(BlueToothModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x793;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::CheckDevicePaird(QByteArray)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CheckDevicePaird");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x793);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  btChangeArrayToBtAddr(this,(QByteArray *)&local_2c);
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  btGetRemoteDeviceState((_BTAddr *)this);
  btSendDevicePaird(SUB41(this,0));
  iVar2 = btGetScanMode(this);
  if (iVar2 == 0) {
    btSetScanModeConnectable();
  }
  return;
}
