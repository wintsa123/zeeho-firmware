// 功能：BpBlueToothDataReceiver：发送 RfcommData。
// 名称：sendRfcommData
// 地址：0x37566
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::sendRfcommData(spbt::BTRfcommDataInd*) */

void __thiscall
spbt::BpBlueToothDataReceiver::sendRfcommData
          (BpBlueToothDataReceiver *this,BTRfcommDataInd *param_1)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueToothDataReceiver::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,*(uint *)(param_1 + 0x10));
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),3,aPStack_78,aPStack_48,1);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
