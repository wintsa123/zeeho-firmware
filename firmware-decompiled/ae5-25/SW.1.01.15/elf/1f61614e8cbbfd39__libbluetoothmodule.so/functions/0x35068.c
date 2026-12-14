// 功能：断开蓝牙设备 profile：检查服务启用，把 6 字节设备地址写入栈缓冲；profile 类型 0 调用 btDisConnectProfileHfp，2 调用 btDisConnectProfileA2dp。
// 名称：disconnectdevice
// 地址：0x35068
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::disconnectdevice(unsigned long long, int) */

void DeviceListBluetooth::disconnectdevice(ulonglong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  uint in_r3;
  uint uVar5;
  uint uVar6;
  _BTAddr *p_Var7;
  uint uVar8;
  int in_stack_00000000;
  QDebug aQStack_40 [4];
  AutoPrint aAStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar2 = (int)param_1;
  AutoPrint::AutoPrint(aAStack_3c,"devicelistbluetooth.cpp","disconnectdevice");
  iVar3 = BlueToothModule::IsBtServiceEable(*(BlueToothModule **)(iVar2 + 8));
  if (iVar3 == 0) {
    local_34 = 1;
    local_30 = 0x137;
    local_2c = "devicelistbluetooth.cpp";
    local_28 = "void DeviceListBluetooth::disconnectdevice(long long unsigned int, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[devicelistbluetooth]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x137);
    QDebug::operator<<(pQVar4,"IsBtServiceEable is false.\n");
    QDebug::~QDebug(aQStack_40);
  }
  else {
    uVar5 = 0;
    local_34 = 0;
    local_30 = (uint)local_30._2_2_ << 0x10;
    p_Var7 = (_BTAddr *)&local_34;
    do {
      uVar8 = 0x20 - uVar5;
      uVar6 = uVar5 - 0x20;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 8;
      *p_Var7 = (_BTAddr)((byte)((uint)param_2 >> uVar1) | (byte)(in_r3 << (uVar8 & 0xff)) |
                         (byte)(in_r3 >> (uVar6 & 0xff)));
      p_Var7 = p_Var7 + 1;
    } while (uVar5 != 0x30);
    if (in_stack_00000000 == 0) {
      BlueToothModule::btDisConnectProfileHfp(*(_BTAddr **)(iVar2 + 8));
    }
    else if (in_stack_00000000 == 2) {
      BlueToothModule::btDisConnectProfileA2dp
                (*(BlueToothModule **)(iVar2 + 8),(_BTAddr *)&local_34);
    }
  }
  AutoPrint::~AutoPrint(aAStack_3c);
  return;
}
