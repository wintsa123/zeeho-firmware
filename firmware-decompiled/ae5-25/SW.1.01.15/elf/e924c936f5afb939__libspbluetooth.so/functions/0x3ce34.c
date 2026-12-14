// 功能：实现 btPhoneMgr_BTPhonebook_pullVcardList：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_pullVcardList、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返…
// 名称：btPhoneMgr_BTPhonebook_pullVcardList
// 地址：0x3ce34
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_pullVcardList(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_pullVcardList
          (BpBlueToothImpl *this,_BTAddr *param_1,char *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_BTPhonebook_pullVcardList",0x8d5);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    android::Parcel::write(aPStack_78,(uint)param_2);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x82,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
