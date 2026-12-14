// 功能：实现 configUsbFunction：处理相关业务逻辑；调用 usb::BpUsbManager::configUsbFunction、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：configUsbFunction
// 地址：0x294d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::configUsbFunction(usb::usb_function_type) */

undefined4 usb::BpUsbManager::configUsbFunction(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0xf,aPStack_78,aPStack_48,0);
  android::Parcel::readExceptionCode();
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
