// 功能：实现 query：查询、读取或获取所需数据；调用 device::BpDeviceManager::query、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeString8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：query
// 地址：0x1ddea
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::query(android::String8 const&, android::String8 const&) */

String8 * device::BpDeviceManager::query(String8 *param_1,String8 *param_2)

{
  int iVar1;
  int *piVar2;
  int *local_84;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IDeviceManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeString8((String8 *)aPStack_80);
  android::Parcel::writeString8((String8 *)aPStack_80);
  (**(code **)(**(int **)(param_2 + 8) + 0x14))(*(int **)(param_2 + 8),5,aPStack_80,aPStack_50,0);
  android::Parcel::readExceptionCode();
  iVar1 = android::Parcel::readInt32();
  *(undefined4 *)param_1 = 0;
  if (iVar1 != 0) {
    deserializeDevice((Parcel *)&local_84);
    if (local_84 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_84 + -0xc) + (int)local_84));
    }
    piVar2 = *(int **)param_1;
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)param_1 = local_84;
    android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_84);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}
