// 功能：BnMemoryHeap：处理 Transact 事件。
// 名称：onTransact
// 地址：0x301f4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemoryHeap::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
android::BnMemoryHeap::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != (Parcel *)0x1) {
    uVar2 = BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar2;
  }
  iVar1 = Parcel::checkInterface(param_3,(IBinder *)(param_1 + 4));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    Parcel::writeFileDescriptor((Parcel *)param_4,iVar1,false);
    (**(code **)(*(int *)param_1 + 0x18))(param_1);
    Parcel::writeInt32(param_4);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    Parcel::writeInt32(param_4);
    (**(code **)(*(int *)param_1 + 0x20))(param_1);
    Parcel::writeInt32(param_4);
    uVar2 = 0;
  }
  return uVar2;
}
