// 功能：实现 btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使…
// 名称：btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x3ccf0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(spbt::_BTAddr*,
   spbt::BTPhonebookSource) */

undefined4
spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(int param_1,uint param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",0x8ae);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,param_2);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x80,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
