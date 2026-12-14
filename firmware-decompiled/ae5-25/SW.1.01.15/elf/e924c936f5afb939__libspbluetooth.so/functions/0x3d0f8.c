// 功能：实现 btAudioMgr_isAvrcp14BrowsingChanelSupported：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueToothImpl::btAudioMgr_isAvrcp14BrowsingChanelSupported、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "…
// 名称：btAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x3d0f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btAudioMgr_isAvrcp14BrowsingChanelSupported(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btAudioMgr_isAvrcp14BrowsingChanelSupported
          (BpBlueToothImpl *this,_BTAddr *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_1 == (_BTAddr *)0x0) || (param_2 == (bool *)0x0)) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL! (%p,%p)\n",
                        "btAudioMgr_isAvrcp14BrowsingChanelSupported",0xa52,param_1,param_2);
    uVar2 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x90,aPStack_78,aPStack_48,0);
    iVar1 = android::Parcel::readInt32();
    *param_2 = 0 < iVar1;
    uVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
