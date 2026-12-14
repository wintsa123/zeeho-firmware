// 功能：实现 btRfcommMgr_connectReceiver：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueToothImpl::btRfcommMgr_connectReceiver、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：btRfcommMgr_connectReceiver
// 地址：0x40910
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_connectReceiver(unsigned char*, int,
   android::sp<spbt::IBlueToothDataReceiver> const&) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btRfcommMgr_connectReceiver
          (BpBlueToothImpl *this,uchar *param_1,int param_2,sp *param_3)

{
  undefined4 uVar1;
  sp<android::IBinder> asStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_1 == (uchar *)0x0) || (*(int *)param_3 == 0)) {
    uVar1 = 1;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_1);
    android::IInterface::asBinder();
    android::Parcel::writeStrongBinder((sp *)aPStack_80);
    android::sp<android::IBinder>::~sp(asStack_84);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xae,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
