// 功能：BluetoothDataReceiverClient：查找 Channel。
// 名称：findChannel
// 地址：0x4e71c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::findChannel(android::sp<spbt::IBlueToothDataReceiver>) */

sp<spbt::ChannelUnit> *
spbt::BluetoothDataReceiverClient::findChannel
          (sp<spbt::ChannelUnit> *param_1,int param_2,sp *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ChannelUnit *pCVar3;
  int iStack_24;
  sp *psStack_20;

  puVar2 = *(undefined4 **)(param_2 + 4);
  iStack_24 = param_2;
  psStack_20 = param_3;
  while( true ) {
    if (puVar2 == (undefined4 *)(param_2 + 4)) {
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    pCVar3 = (ChannelUnit *)puVar2[2];
    android::sp<spbt::IBlueToothDataReceiver>::sp
              ((sp<spbt::IBlueToothDataReceiver> *)&iStack_24,param_3);
    iVar1 = ChannelUnit::operator==(pCVar3,(sp<spbt::IBlueToothDataReceiver> *)&iStack_24);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&iStack_24);
    if (iVar1 != 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  android::sp<spbt::ChannelUnit>::sp(param_1,(sp *)(puVar2 + 2));
  return param_1;
}
