// 功能：BlueToothModule：停止 BrowserListToDoUp。
// 名称：stopBrowserListToDoUp
// 地址：0x31cf4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::stopBrowserListToDoUp() */

void __thiscall BlueToothModule::stopBrowserListToDoUp(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8b3;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::stopBrowserListToDoUp()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"stopBrowserListToDoUp");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8b3);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(undefined2 *)(this + 0xb0) = 0x101;
  return;
}
