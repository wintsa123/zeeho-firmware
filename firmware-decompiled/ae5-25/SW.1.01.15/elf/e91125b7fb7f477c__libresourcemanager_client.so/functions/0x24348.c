// 功能：实现 connect：初始化、分配或创建对象并建立所需关联；调用 resourcemanager::ClientPortImpl::connect、AutoTrace::AutoTrace、android::Parcel::Parcel、android::defaultServiceManager、RMTLogInfo，使用字符串 "ClientPort"，根据条件分支处理，读写参数对象字段。
// 名称：connect
// 地址：0x24348
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::connect() */

undefined4 __thiscall resourcemanager::ClientPortImpl::connect(ClientPortImpl *this)

{
  ClientPortReceiver *this_00;
  BnTransportChannelSToC *this_01;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *local_a4;
  int *local_a0;
  ClientPortReceiver *local_9c;
  int *local_98;
  AutoTrace aAStack_94 [12];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  AutoTrace::AutoTrace(aAStack_94,"ClientPort","connect",true);
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  android::defaultServiceManager();
  RMTLogInfo("ClientPort","service name :%s",*(undefined4 *)(this + 4));
  (**(code **)(*local_a4 + 0x10))((sp<android::IBinder> *)&local_a0,local_a4,this + 4);
  uVar4 = 0;
  if (local_a0 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_a0 + -0xc) + (int)local_a0));
    piVar2 = *(int **)(this + 0xc);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 0xc) = local_a0;
    this_00 = operator_new(0x10);
    ClientPortReceiver::ClientPortReceiver(this_00,this);
    local_9c = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    this_01 = operator_new(0x1c);
    BnTransportChannelSToC::BnTransportChannelSToC(this_01,(sp *)&local_9c);
    android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
    piVar2 = *(int **)(this + 0x2c);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(BnTransportChannelSToC **)(this + 0x2c) = this_01;
    android::IInterface::asBinder();
    android::Parcel::writeStrongBinder((sp *)aPStack_88);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_98);
    (**(code **)(**(int **)(this + 0xc) + 0x14))(*(int **)(this + 0xc),2,aPStack_88,aPStack_58,0);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 0) {
      piVar2 = *(int **)(this + 0xc);
      pcVar3 = *(code **)(*piVar2 + 0x18);
      local_98 = *(int **)(this + 0x30);
      if (local_98 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_98 + -0xc) + (int)local_98));
      }
      (*pcVar3)(piVar2,(sp<android::IBinder> *)&local_98,0);
      uVar4 = 1;
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)&local_98);
    }
    else {
      uVar4 = 0;
    }
    android::sp<resourcemanager::TransportChannelSToCReceiver>::~sp
              ((sp<resourcemanager::TransportChannelSToCReceiver> *)&local_9c);
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_a0);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_a4);
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  AutoTrace::~AutoTrace(aAStack_94);
  return uVar4;
}
