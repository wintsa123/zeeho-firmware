// 功能：实现 unBondPortToChannel：处理相关业务逻辑；调用 spbt::BluetoothDataReceiverClient::unBondPortToChannel、findChannel、FUN_0004e114、sp、ChannelUnit::clearPort，使用字符串 "unbond port fail "，根据条件分支处理，返回处理结果。
// 名称：unBondPortToChannel
// 地址：0x4e660
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::unBondPortToChannel(unsigned char) */

void spbt::BluetoothDataReceiverClient::unBondPortToChannel(uchar param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  char *pcVar2;
  ChannelUnit *local_18;
  undefined4 local_14 [2];

  local_18 = (ChannelUnit *)0x0;
  local_14[0] = in_r1;
  findChannel((uchar)(sp<spbt::ChannelUnit> *)local_14);
  FUN_0004e114((sp<spbt::ChannelUnit> *)&local_18,local_14[0]);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)local_14);
  if (local_18 == (ChannelUnit *)0x0) {
    uVar1 = 5;
    pcVar2 = "unbond port fail\n";
  }
  else {
    ChannelUnit::clearPort(local_18);
    uVar1 = 4;
    pcVar2 = "unbond port success\n";
  }
  __android_log_print(uVar1,"BlueToothDataReceiverClient",pcVar2);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_18);
  return;
}
