// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、isBtProfileDisconnectedExcept 的调用。
// 名称：btTryConnectDeviceSlot
// 地址：0x34978
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::btTryConnectDeviceSlot(QByteArray, BtProfileType, BtConnState) */

void DeviceListBluetooth::btTryConnectDeviceSlot(DeviceListBluetooth *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  AutoPrint::AutoPrint(aAStack_34,"devicelistbluetooth.cpp","btTryConnectDeviceSlot");
  iVar1 = isBtProfileDisconnectedExcept(param_1);
  if (iVar1 == 0) {
    AutoPrint::point(aAStack_34,0x7b);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x7f;
    local_24 = "devicelistbluetooth.cpp";
    local_20 =
    "void DeviceListBluetooth::btTryConnectDeviceSlot(QByteArray, BtProfileType, BtConnState)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[devicelistbluetooth]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btTryConnectDeviceSlot");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mConnectaddr.address");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"hex:");
    hex(*(QTextStream **)pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[0xc]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[0xd]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[0xe]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[0xf]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[0x10]);
    QDebug::operator<<(pQVar2,(uint)(byte)param_1[0x11]);
    QDebug::~QDebug(aQStack_38);
    if (*(int *)(param_1 + 0x14) == 0) {
      AutoPrint::point(aAStack_34,0x82);
      BlueToothModule::btConnectProfileHfp
                (*(BlueToothModule **)(param_1 + 8),(_BTAddr *)(param_1 + 0xc));
    }
    else if (*(int *)(param_1 + 0x14) == 2) {
      AutoPrint::point(aAStack_34,0x85);
      BlueToothModule::btConnectProfileA2dp
                (*(BlueToothModule **)(param_1 + 8),(_BTAddr *)(param_1 + 0xc));
    }
    QObject::disconnect(*(QObject **)(param_1 + 8),
                        "2btConnectStatesChange(QByteArray, BtProfileType, BtConnState)",
                        (QObject *)param_1,
                        "1btTryConnectDeviceSlot(QByteArray, BtProfileType, BtConnState)");
  }
  AutoPrint::~AutoPrint(aAStack_34);
  return;
}
