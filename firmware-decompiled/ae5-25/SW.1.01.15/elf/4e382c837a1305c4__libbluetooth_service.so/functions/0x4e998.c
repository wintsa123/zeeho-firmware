// 功能：实现 freeChannel：清理、释放相关资源或注销对象；调用 spbt::BluetoothDataReceiverClient::freeChannel、sp、android::RefBase::decStrong、erase、__android_log_print，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，包含循环遍历。
// 名称：freeChannel
// 地址：0x4e998
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::freeChannel(android::sp<spbt::IBlueToothDataReceiver>) */

void spbt::BluetoothDataReceiverClient::freeChannel
               (int param_1,sp *param_2,undefined4 param_3,undefined4 param_4)

{
  list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *plVar1;
  int iVar2;
  int *piVar3;
  list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *plVar4;
  ChannelUnit *pCVar5;
  undefined4 uStack_1c;

  plVar1 = (list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *)
           (param_1 + 4);
  plVar4 = *(list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
            plVar1;
  uStack_1c = param_4;
  while( true ) {
    if (plVar1 == plVar4) {
      return;
    }
    pCVar5 = *(ChannelUnit **)(plVar4 + 8);
    android::sp<spbt::IBlueToothDataReceiver>::sp
              ((sp<spbt::IBlueToothDataReceiver> *)&uStack_1c,param_2);
    iVar2 = ChannelUnit::operator==(pCVar5,(sp<spbt::IBlueToothDataReceiver> *)&uStack_1c);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&uStack_1c);
    if (iVar2 != 0) break;
    plVar4 = *(list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
               **)plVar4;
  }
  piVar3 = *(int **)(plVar4 + 8);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(undefined4 *)(plVar4 + 8) = 0;
  std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
  ::erase(plVar1,plVar4);
  __android_log_print(4,"BlueToothDataReceiverClient","[%s,%d]freechannel success\n","freeChannel",
                      0xbe);
  return;
}
