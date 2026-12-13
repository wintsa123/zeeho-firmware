// 功能：BlueToothModule：保存 PlayerChangedInfo。
// 名称：savePlayerChangedInfo
// 地址：0x32230
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::savePlayerChangedInfo(BtAddressedPlayerChanged*) */

void __thiscall
BlueToothModule::savePlayerChangedInfo(BlueToothModule *this,BtAddressedPlayerChanged *param_1)

{
  QDebug *pQVar1;
  undefined2 *puVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x90a;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePlayerChangedInfo(BtAddressedPlayerChanged*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"savePlayerChangedInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x90a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0xa0) == 0) {
    local_2c = 1;
    uStack_28 = 0x90c;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePlayerChangedInfo(BtAddressedPlayerChanged*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check medialistinfo  mem!");
    QDebug::~QDebug(aQStack_30);
  }
  puVar2 = *(undefined2 **)(this + 0xa0);
  *puVar2 = *(undefined2 *)param_1;
  puVar2[1] = *(undefined2 *)(param_1 + 2);
  btAddreesPlayerChanged(this);
  return;
}
