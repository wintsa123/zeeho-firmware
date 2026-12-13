// 功能：BnMemory：处理 Transact 事件。
// 名称：onTransact
// 地址：0x30f24
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemory::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4 android::BnMemory::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  sp<android::IMemoryHeap> local_20 [4];
  sp asStack_1c [8];

  if (param_2 == (Parcel *)0x1) {
    iVar1 = Parcel::checkInterface(param_3,(IBinder *)(param_1 + 4));
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x10))(local_20,param_1,local_28,local_24);
      IInterface::asBinder();
      Parcel::writeStrongBinder((Parcel *)param_4,asStack_1c);
      sp<android::IBinder>::~sp((sp<android::IBinder> *)asStack_1c);
      sp<android::IMemoryHeap>::~sp(local_20);
      Parcel::writeInt32(param_4);
      Parcel::writeInt32(param_4);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
  }
  return uVar2;
}
