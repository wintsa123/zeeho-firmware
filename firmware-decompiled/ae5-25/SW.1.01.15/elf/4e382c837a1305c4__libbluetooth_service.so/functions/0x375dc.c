// 功能：BpBlueToothDataReceiver：发送 数据。
// 名称：sendData
// 地址：0x375dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::sendData(unsigned int, int, void**) */

void __thiscall
spbt::BpBlueToothDataReceiver::sendData
          (BpBlueToothDataReceiver *this,uint param_1,int param_2,void **param_3)

{
  void *pvVar1;
  void *pvVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  if (param_1 == 2) {
    if (((1 < param_2) && (pvVar1 = *param_3, pvVar1 != (void *)0x0)) &&
       (pvVar2 = param_3[1], pvVar2 != (void *)0x0)) {
      android::Parcel::Parcel(aPStack_78);
      android::Parcel::Parcel(aPStack_48);
      IBlueToothDataReceiver::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::write(aPStack_78,*(uint *)((int)pvVar2 + 0xc));
      android::Parcel::write(aPStack_78,(uint)pvVar1);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,1);
      android::Parcel::~Parcel(aPStack_48);
      android::Parcel::~Parcel(aPStack_78);
      return;
    }
  }
  else if (param_1 == 3) {
    if ((1 < param_2) && (pvVar1 = param_3[1], pvVar1 != (void *)0x0)) {
      android::Parcel::Parcel(aPStack_78);
      android::Parcel::Parcel(aPStack_48);
      IBlueToothDataReceiver::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::write(aPStack_78,*(uint *)((int)pvVar1 + 0x10));
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),3,aPStack_78,aPStack_48,1);
      android::Parcel::~Parcel(aPStack_48);
      android::Parcel::~Parcel(aPStack_78);
      return;
    }
  }
  else if (((param_1 == 1) && (1 < param_2)) &&
          ((pvVar1 = *param_3, pvVar1 != (void *)0x0 && (pvVar2 = param_3[1], pvVar2 != (void *)0x0)
           ))) {
    android::Parcel::Parcel(aPStack_78);
    android::Parcel::Parcel(aPStack_48);
    IBlueToothDataReceiver::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::write(aPStack_78,*(uint *)((int)pvVar2 + 0xc));
    android::Parcel::write(aPStack_78,(uint)pvVar1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),1,aPStack_78,aPStack_48,1);
    android::Parcel::~Parcel(aPStack_48);
    android::Parcel::~Parcel(aPStack_78);
    return;
  }
  __android_log_print(6,"BluetoothDataReceiver","[%s:%d] parm err\n","sendData");
  return;
}
