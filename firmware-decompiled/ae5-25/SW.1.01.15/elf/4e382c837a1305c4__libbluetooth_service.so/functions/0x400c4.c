// 功能：实现 BTHidCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTHidCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Unknown event type: %d "，并访问全局量 DAT_000516ba，根…
// 名称：BTHidCbk
// 地址：0x400c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTHidCbk(int, spbt::_BTAddr*, spbt::BTHidEvent, void*) */

void spbt::BpBlueToothCallbackImpl::BTHidCbk
               (int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_3);
  android::Parcel::writeInt32((int)aPStack_80);
  if (6 < param_4) {
    __android_log_print(6,&DAT_000516ba,"[%s:%d] Unknown event type: %d\n","BTHidCbk",0x340,param_4)
    ;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),8,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
