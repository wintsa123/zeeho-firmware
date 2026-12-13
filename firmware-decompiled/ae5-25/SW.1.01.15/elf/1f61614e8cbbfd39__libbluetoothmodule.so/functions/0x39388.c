// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：downchargerShutdownBluetooth
// 地址：0x39388
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::downchargerShutdownBluetooth(int) */

undefined4 __thiscall
BlueToothModuleImpl::downchargerShutdownBluetooth(BlueToothModuleImpl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4fe;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "int BlueToothModuleImpl::downchargerShutdownBluetooth(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  QDebug::operator<<(pQVar1,"downShutdownBluetooth");
  QDebug::~QDebug(aQStack_30);
  g_iDownChargerFlag = param_1;
  if (param_1 == 1) {
    serviceInit(this);
  }
  else if (*(char *)(btmodule + 0x40) == '\0') {
    *(undefined1 *)(btmodule + 0x40) = 1;
    setBtserviceDeinit();
  }
  return 0;
}
