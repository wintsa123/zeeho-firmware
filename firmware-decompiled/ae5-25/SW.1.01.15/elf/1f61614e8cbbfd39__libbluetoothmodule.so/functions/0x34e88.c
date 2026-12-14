// 功能：蓝牙连接状态变化槽：当 profile 类型与连接状态均为 0/2 组合时，调用 getPairedDevice(this) 刷新配对设备列表。
// 名称：btConnectStatesChangeSlot
// 地址：0x34e88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::btConnectStatesChangeSlot(QByteArray, BtProfileType, BtConnState) */

void __thiscall
DeviceListBluetooth::btConnectStatesChangeSlot
          (DeviceListBluetooth *this,undefined4 param_2,uint param_3,uint param_4)

{
  DeviceListBluetooth *pDStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  pDStack_20 = this;
  uStack_1c = param_2;
  uStack_18 = param_3;
  AutoPrint::AutoPrint
            ((AutoPrint *)&pDStack_20,"devicelistbluetooth.cpp","btConnectStatesChangeSlot");
  if (((param_4 | param_3) & 0xfffffffd) == 0) {
    getPairedDevice(this);
  }
  AutoPrint::~AutoPrint((AutoPrint *)&pDStack_20);
  return;
}
