// 功能：实现 btPhoneMgr_getOutgoingCallNum：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btPhoneMgr_getOutgoingCallNum、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，并访问全局量 LAB_0003f3ca，…
// 名称：btPhoneMgr_getOutgoingCallNum
// 地址：0x3f38c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_getOutgoingCallNum(spbt::_BTAddr*, char*, int) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_getOutgoingCallNum
          (BpBlueToothImpl *this,_BTAddr *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_getOutgoingCallNum",0x6a0);
  }
  else {
    if ((param_2 != (char *)0x0) && (0 < param_3)) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
      android::Parcel::write(aPStack_80,(uint)param_1);
      android::Parcel::writeInt32((int)aPStack_80);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x65,aPStack_80,aPStack_50,0);
      android::Parcel::read(aPStack_50,(uint)param_2);
      uVar1 = android::Parcel::readInt32();
      goto LAB_0003f3ca;
    }
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid arguemnt: pszCallNum=%p\tsize=%d\n",
                        "btPhoneMgr_getOutgoingCallNum",0x6a6,param_2,param_3);
  }
  uVar1 = 2;
LAB_0003f3ca:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
