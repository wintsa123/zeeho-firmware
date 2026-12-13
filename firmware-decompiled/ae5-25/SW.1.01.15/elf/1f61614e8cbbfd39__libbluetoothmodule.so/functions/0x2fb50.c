// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：btSetDisConnectProfileA2dp
// 地址：0x2fb50
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetDisConnectProfileA2dp(QByteArray) */

void __thiscall
BlueToothModule::btSetDisConnectProfileA2dp(BlueToothModule *this,undefined4 *param_2)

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
  uStack_28 = 0x6d9;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::btSetDisConnectProfileA2dp(QByteArray)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btSetDisConnectProfileA2dp");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6d9);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  btChangeArrayToBtAddr(this,(QByteArray *)&local_2c);
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  iVar2 = btGetA2dpConnectionState((_BTAddr *)this);
  if (iVar2 == 2) {
    BlueToothModuleImpl::BTIMPL_Disconnect_Profile_A2dpsink
              (*(BlueToothModuleImpl **)(this + 0x5c),*(void **)(this + 0x8c));
  }
  return;
}
