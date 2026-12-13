// 功能：BluetoothDataReceiverClient：查找 Channel。
// 名称：findChannel
// 地址：0x4e62c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::findChannel(unsigned char) */

sp<spbt::ChannelUnit> * spbt::BluetoothDataReceiverClient::findChannel(uchar param_1)

{
  sp<spbt::ChannelUnit> *this;
  int iVar1;
  int in_r1;
  uchar in_r2;
  undefined4 *puVar2;

  this = (sp<spbt::ChannelUnit> *)(uint)param_1;
  puVar2 = *(undefined4 **)(in_r1 + 4);
  while( true ) {
    if (puVar2 == (undefined4 *)(in_r1 + 4)) {
      *(undefined4 *)this = 0;
      return this;
    }
    iVar1 = ChannelUnit::operator==((ChannelUnit *)puVar2[2],in_r2);
    if (iVar1 != 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  android::sp<spbt::ChannelUnit>::sp(this,(sp *)(puVar2 + 2));
  return this;
}
