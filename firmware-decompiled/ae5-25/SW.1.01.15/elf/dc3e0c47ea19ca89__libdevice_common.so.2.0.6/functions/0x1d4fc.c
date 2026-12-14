// 功能：实现 startup：处理相关业务逻辑；调用 device::BpDeviceManager::startup、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readExceptionCode，返回处理结果。
// 名称：startup
// 地址：0x1d4fc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::startup() */

undefined4 __thiscall device::BpDeviceManager::startup(BpDeviceManager *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IDeviceManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),3,aPStack_70,aPStack_40,0);
  android::Parcel::readExceptionCode();
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
