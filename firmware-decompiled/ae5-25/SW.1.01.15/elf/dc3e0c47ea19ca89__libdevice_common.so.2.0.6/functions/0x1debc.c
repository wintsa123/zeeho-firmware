// 功能：实现 parents：处理相关业务逻辑；调用 device::BpDeviceManager::parents、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeString8，操作全局量 PTR__Vector_0003291c，包含循环遍历，读写参数对象字段。
// 名称：parents
// 地址：0x1debc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::parents(android::String8 const&) */

BpDeviceManager * __thiscall
device::BpDeviceManager::parents(BpDeviceManager *this,String8 *param_1)

{
  int iVar1;
  int iVar2;
  Parcel aPStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IDeviceManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeString8((String8 *)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),6,aPStack_80,aPStack_50,0);
  android::Parcel::readExceptionCode();
  android::VectorImpl::VectorImpl((VectorImpl *)this,4,0);
  *(undefined ***)this = &PTR__Vector_0003291c;
  iVar1 = android::Parcel::readInt32();
  for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
    deserializeDevice(aPStack_84);
    android::VectorImpl::add(this);
    android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aPStack_84);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return this;
}
