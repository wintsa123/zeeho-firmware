// 功能：BluetoothDataReceiverClient：读取 DataReceiver。
// 名称：getDataReceiver
// 地址：0x4e5e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::getDataReceiver(unsigned char*, int) */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::getDataReceiver
          (BluetoothDataReceiverClient *this,uchar *param_1,int param_2)

{
  int local_18;
  uchar *local_14;

  local_18 = 0;
  local_14 = param_1;
  findChannel((BluetoothDataReceiverClient *)&local_14,param_1,param_2);
  FUN_0004e114((sp<spbt::ChannelUnit> *)&local_18,local_14);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_14);
  if (local_18 == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    ChannelUnit::getDataReceiver();
  }
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_18);
  return this;
}
