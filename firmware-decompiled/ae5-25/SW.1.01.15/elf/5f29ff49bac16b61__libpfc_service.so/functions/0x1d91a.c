// 功能：实现 TCON_SET_PWM_Duty：设置、写入或发送数据；调用 BpPlatformControl::TCON_SET_PWM_Duty、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：TCON_SET_PWM_Duty
// 地址：0x1d91a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::TCON_SET_PWM_Duty(spplfctrl::TCON_PWM, unsigned char, spplfctrl::TCON_PWM_DD)
    */

undefined4 BpPlatformControl::TCON_SET_PWM_Duty(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x29,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
