// 功能：实现 configAppleEanStringName：处理相关业务逻辑；调用 usb::BpUsbManager::configAppleEanStringName、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeCString，使用字符串 "IUsbManager"，根据条件分支处理，读写参数对象字段。
// 名称：configAppleEanStringName
// 地址：0x29fe4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::configAppleEanStringName(char const*) */

undefined4 usb::BpUsbManager::configAppleEanStringName(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  iVar1 = android::Parcel::writeCString((char *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","configAppleEanStringName"
                        ,0x104);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x15,aPStack_78,aPStack_48,0)
  ;
  android::Parcel::readExceptionCode();
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
