// 功能：实现 configUsbEnumerateScheme：处理相关业务逻辑；调用 usb::BpUsbManager::configUsbEnumerateScheme、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、__android_log_print，使用字符串 "IUsbManager"，根据条件分支处理，读写参数对象字段。
// 名称：configUsbEnumerateScheme
// 地址：0x28fa8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::configUsbEnumerateScheme(bool) */

undefined4 usb::BpUsbManager::configUsbEnumerateScheme(bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","configUsbEnumerateScheme"
                        ,0x74);
  }
  iVar1 = android::Parcel::writeInt32((int)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","configUsbEnumerateScheme"
                        ,0x75);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),7,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","configUsbEnumerateScheme"
                        ,0x76);
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","configUsbEnumerateScheme"
                        ,0x77);
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
