// 功能：实现 bondPortToChannel：处理相关业务逻辑；调用 spbt::BluetoothDataReceiverClient::bondPortToChannel、findChannel、FUN_0004e114、sp、ChannelUnit::setPort，使用字符串 "unbond port fail "，根据条件分支处理，返回处理结果。
// 名称：bondPortToChannel
// 地址：0x4e568
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::bondPortToChannel(unsigned char*, int, unsigned char) */

void __thiscall
spbt::BluetoothDataReceiverClient::bondPortToChannel
          (BluetoothDataReceiverClient *this,uchar *param_1,int param_2,uchar param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  ChannelUnit *local_18;
  uchar *local_14;

  local_18 = (ChannelUnit *)0x0;
  local_14 = param_1;
  findChannel((BluetoothDataReceiverClient *)&local_14,(uchar *)this,(int)param_1);
  FUN_0004e114((sp<spbt::ChannelUnit> *)&local_18,local_14);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_14);
  if (local_18 == (ChannelUnit *)0x0) {
    uVar2 = 5;
    pcVar1 = "unbond port fail\n";
  }
  else {
    ChannelUnit::setPort(local_18,param_3);
    uVar2 = 4;
    pcVar1 = "unbond port success\n";
  }
  __android_log_print(uVar2,"BlueToothDataReceiverClient",pcVar1 + 2);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_18);
  return;
}
