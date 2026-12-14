// 功能：获取本地连接状态：打印 this+0x34 指向的 BtConnectDeviceInfo 的多个字段后返回该指针。
// 名称：btGetLocalConnectStatus
// 地址：0x32510
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalConnectStatus() */

undefined4 __thiscall BlueToothModule::btGetLocalConnectStatus(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x938;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetLocalConnectStatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x938);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x93a;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo: ");
  QTextStream::operator<<(*(QTextStream **)pQVar1,(void *)(*(int *)(this + 0x34) + 0xc));
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x93b;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo: ");
  QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x34) + 4));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x93c;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo: ");
  QDebug::operator<<(pQVar1,**(int **)(this + 0x34));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x93d;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo: ");
  QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x34) + 8));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x93e;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "BtConnectDeviceInfo* BlueToothModule::btGetLocalConnectStatus()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x34) + 0x12));
  QDebug::~QDebug(aQStack_30);
  return *(undefined4 *)(this + 0x34);
}
