// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x3d844
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

undefined4
spbt::BpBlueToothImpl::btAudioMgr_SendCmd_setCurrentPlayer(_BTAddr *param_1,ushort param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL! (%p)\n",
                        "btAudioMgr_SendCmd_setCurrentPlayer",0xb7e,0);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_2);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x9c,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
