// 功能：实现 freeChannel：清理、释放相关资源或注销对象；调用 spbt::BluetoothDataReceiverClient::freeChannel、android::RefBase::decStrong、erase、__android_log_print，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，包含循环遍历。
// 名称：freeChannel
// 地址：0x4e934
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::freeChannel(unsigned char*, int) */

void spbt::BluetoothDataReceiverClient::freeChannel(uchar *param_1,int param_2)

{
  list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *plVar1;
  int iVar2;
  int *piVar3;
  list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *plVar4;
  int iVar5;

  plVar1 = (list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *)
           (param_1 + 4);
  plVar4 = *(list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
            plVar1;
  iVar5 = param_2;
  while( true ) {
    if (plVar1 == plVar4) {
      return;
    }
    iVar2 = ChannelUnit::operator==(*(ChannelUnit **)(plVar4 + 8),(uchar *)param_2);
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
                      0xad,iVar5);
  return;
}
