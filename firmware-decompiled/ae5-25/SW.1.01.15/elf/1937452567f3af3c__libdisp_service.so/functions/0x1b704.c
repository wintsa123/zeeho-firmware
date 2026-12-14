// 功能：实现 SetSupFrontPanelLayerOFF：设置、写入或发送数据；调用 BpDispControl::SetSupFrontPanelLayerOFF、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：SetSupFrontPanelLayerOFF
// 地址：0x1b704
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSupFrontPanelLayerOFF() */

undefined4 __thiscall BpDispControl::SetSupFrontPanelLayerOFF(BpDispControl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x4c,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
