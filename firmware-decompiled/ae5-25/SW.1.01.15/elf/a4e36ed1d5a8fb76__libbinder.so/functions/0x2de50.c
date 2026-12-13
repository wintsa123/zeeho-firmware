// 功能：BpServiceManager：检查 Service。
// 名称：checkService
// 地址：0x2de50
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::checkService(android::String16 const&) const */

String16 * android::BpServiceManager::checkService(String16 *param_1)

{
  String16 *pSVar1;
  int in_r1;
  String16 *in_r2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  Parcel::Parcel(aPStack_78);
  Parcel::Parcel(aPStack_48);
  pSVar1 = (String16 *)IServiceManager::getInterfaceDescriptor();
  Parcel::writeInterfaceToken(aPStack_78,pSVar1);
  Parcel::writeString16(aPStack_78,in_r2);
  (**(code **)(**(int **)(in_r1 + 8) + 0x14))(*(int **)(in_r1 + 8),2,aPStack_78,aPStack_48,0);
  Parcel::readStrongBinder();
  Parcel::~Parcel(aPStack_48);
  Parcel::~Parcel(aPStack_78);
  return param_1;
}
