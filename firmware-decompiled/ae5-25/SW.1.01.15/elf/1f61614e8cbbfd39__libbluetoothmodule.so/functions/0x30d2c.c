// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：SetAutoConfirmState
// 地址：0x30d2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::SetAutoConfirmState(bool) */

void __thiscall BlueToothModule::SetAutoConfirmState(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x816;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::SetAutoConfirmState(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BlueToothModule::SetAutoConfirmState! ");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  this[0xc5] = (BlueToothModule)param_1;
  return;
}
