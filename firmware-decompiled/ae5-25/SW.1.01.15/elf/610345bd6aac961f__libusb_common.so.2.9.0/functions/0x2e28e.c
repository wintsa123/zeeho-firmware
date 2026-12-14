// 功能：实现 attach：处理相关业务逻辑；调用 usb::BpUsbHostNotifier::attach、android::Parcel::Parcel、IUsbHostNotifier::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、serializeUsbDevice，返回处理结果。
// 名称：attach
// 地址：0x2e28e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbHostNotifier::attach(android::sp<usb::UsbDeviceItf> const&) */

undefined4 __thiscall usb::BpUsbHostNotifier::attach(BpUsbHostNotifier *this,sp *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbHostNotifier::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  serializeUsbDevice(aPStack_78,param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
