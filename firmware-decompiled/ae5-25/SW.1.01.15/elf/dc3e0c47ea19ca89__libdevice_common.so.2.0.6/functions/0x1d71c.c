// 功能：功能未能确认；可见对 android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor 的调用。
// 名称：HWControllerPath
// 地址：0x1d71c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::HWControllerPath(unsigned int, unsigned int) */

uint device::BpDeviceManager::HWControllerPath(uint param_1,uint param_2)

{
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IDeviceManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_2 + 8) + 0x14))(*(int **)(param_2 + 8),7,aPStack_80,aPStack_50,0);
  android::Parcel::readExceptionCode();
  android::Parcel::readString8();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}
