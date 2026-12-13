// 功能：BlueToothModule：保存 FoundDeviceInfo。
// 名称：saveFoundDeviceInfo
// 地址：0x317b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int) */

void __thiscall
BlueToothModule::saveFoundDeviceInfo(BlueToothModule *this,void *param_1,char *param_2,uint param_3)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  char *pcVar4;
  char *pcVar3;
  undefined4 *puVar5;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x882;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "void BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveFoundDeviceInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x882);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  if (*(int *)(this + 0x88) == 0) {
    local_34 = 1;
    uStack_30 = 0x884;
    local_2c = "bluetoothmodule.cpp";
    local_28 = "void BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check saveFoundDeviceInfo  mem!");
    QDebug::~QDebug(aQStack_38);
  }
  puVar5 = *(undefined4 **)(this + 0x88);
  *puVar5 = *(undefined4 *)param_1;
  *(undefined2 *)(puVar5 + 1) = *(undefined2 *)((int)param_1 + 4);
  puVar5 = (undefined4 *)(*(int *)(this + 0x88) + 6);
  pcVar4 = param_2;
  do {
    pcVar3 = pcVar4 + 4;
    puVar2 = puVar5 + 1;
    *puVar5 = *(undefined4 *)pcVar4;
    puVar5 = puVar2;
    pcVar4 = pcVar3;
  } while (pcVar3 != param_2 + 0x1c);
  *(undefined2 *)puVar2 = *(undefined2 *)pcVar3;
  *(uint *)(*(int *)(this + 0x88) + 0x24) = param_3;
  local_34 = 1;
  uStack_30 = 0x88a;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "void BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceInfo: ");
  QTextStream::operator<<(*(QTextStream **)pQVar1,*(void **)(this + 0x88));
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x88b;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "void BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceInfo: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x88) + 6));
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x88c;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "void BlueToothModule::saveFoundDeviceInfo(void*, char*, unsigned int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceInfo: ");
  QDebug::operator<<(pQVar1,*(uint *)(*(int *)(this + 0x88) + 0x24));
  QDebug::~QDebug(aQStack_38);
  return;
}
