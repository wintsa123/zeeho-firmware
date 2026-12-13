// 功能：功能未能确认；可见对 android::Parcel::Parcel、spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor 的调用。
// 名称：DataCallback
// 地址：0x1cf00
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlfCtrlCallback::DataCallback(int, void*) */

void BpPlfCtrlCallback::DataCallback(int param_1,void *param_2)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),1,aPStack_78,aPStack_48,0);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
