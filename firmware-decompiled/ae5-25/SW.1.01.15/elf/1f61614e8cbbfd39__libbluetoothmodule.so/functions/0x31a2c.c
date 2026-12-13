// 功能：BlueToothModule：设置 PlayerState。
// 名称：setPlayerState
// 地址：0x31a2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setPlayerState(bool) */

void __thiscall BlueToothModule::setPlayerState(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x892;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::setPlayerState(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setPlayerState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x892);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  this[0xc4] = (BlueToothModule)param_1;
  return;
}
