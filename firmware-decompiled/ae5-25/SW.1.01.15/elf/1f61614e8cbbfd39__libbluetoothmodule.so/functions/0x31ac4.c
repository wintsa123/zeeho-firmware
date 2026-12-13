// 功能：BlueToothModule：保存 PlayerListInfo。
// 名称：savePlayerListInfo
// 地址：0x31ac4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::savePlayerListInfo(BtPlayerInfoList*) */

void __thiscall BlueToothModule::savePlayerListInfo(BlueToothModule *this,BtPlayerInfoList *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x898;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePlayerListInfo(BtPlayerInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"savePlayerListInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x898);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x90) == 0) {
    local_2c = 1;
    uStack_28 = 0x89b;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePlayerListInfo(BtPlayerInfoList*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check playerListInfo  mem!");
    QDebug::~QDebug(aQStack_30);
  }
  *(undefined2 *)(*(int *)(this + 0x90) + 4) = *(undefined2 *)(param_1 + 4);
  local_2c = 1;
  uStack_28 = 0x89f;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePlayerListInfo(BtPlayerInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"playerListInfo->wNumberOfItems ");
  QDebug::operator<<(pQVar1,*(ushort *)(*(int *)(this + 0x90) + 4));
  QDebug::~QDebug(aQStack_30);
  iVar2 = *(int *)(this + 0x90);
  if (*(int *)(this + 0x94) < (int)(uint)*(ushort *)(iVar2 + 4)) {
    *(short *)(iVar2 + 4) = (short)*(int *)(this + 0x94);
  }
  memcpy(*(void **)(iVar2 + 8),*(void **)(param_1 + 8),(uint)*(ushort *)(iVar2 + 4) * 0x60);
  btSendPlayerList(SUB41(this,0));
  return;
}
