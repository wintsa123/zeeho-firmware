// 功能：功能未能确认；可见对 android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor 的调用。
// 名称：DVDCCCallbackFunc
// 地址：0x2a0ac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayerCallback::DVDCCCallbackFunc(int, spdiscplayer::DVD_cc_package_data*) */

int __thiscall
BpDiscPlayerCallback::DVDCCCallbackFunc
          (BpDiscPlayerCallback *this,int param_1,DVD_cc_package_data *param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_2);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),6,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    iVar1 = android::Parcel::readInt32();
    if (iVar1 != -0x3c) goto LAB_0002a118;
    android::Parcel::freeData();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] server->client binder transact fail\n",
                        "DVDCCCallbackFunc",0x6d);
  }
  iVar1 = -0x3c;
LAB_0002a118:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1;
}
