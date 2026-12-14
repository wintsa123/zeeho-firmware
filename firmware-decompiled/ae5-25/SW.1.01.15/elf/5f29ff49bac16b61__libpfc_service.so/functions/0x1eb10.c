// 功能：实现 TCON_GET_PWM_Duty：查询、读取或获取所需数据；调用 BpPlatformControl::TCON_GET_PWM_Duty、android::Parcel::Parcel、__android_log_print、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "[%s:%d] Warning!! Invalid input parameter t…
// 名称：TCON_GET_PWM_Duty
// 地址：0x1eb10
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::TCON_GET_PWM_Duty(spplfctrl::TCON_PWM, unsigned char*,
   spplfctrl::TCON_PWM_DD*) */

undefined4 __thiscall
BpPlatformControl::TCON_GET_PWM_Duty
          (BpPlatformControl *this,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_3 == (undefined1 *)0x0) || (param_4 == (undefined4 *)0x0)) {
    __android_log_print(6,&DAT_000233d8,"[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "TCON_GET_PWM_Duty",0x26b);
    uVar2 = 0xfffffff9;
  }
  else {
    spplfctrl::IPlatformControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x28,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
    *param_3 = uVar1;
    uVar2 = android::Parcel::readInt32();
    *param_4 = uVar2;
    uVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
