// 功能：实现 btPhoneMgr_BTPhone_getScoSamplingRate：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getScoSamplingRate、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件…
// 名称：btPhoneMgr_BTPhone_getScoSamplingRate
// 地址：0x3c654
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getScoSamplingRate(spbt::_BTAddr*,
   spbt::BTScoSampleRate*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getScoSamplingRate
          (BpBlueToothImpl *this,_BTAddr *param_1,BTScoSampleRate *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_BTPhone_getScoSamplingRate",0x733);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x70,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
    if (param_2 == (BTScoSampleRate *)0x0) {
      __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "btPhoneMgr_BTPhone_getScoSamplingRate",0x741);
    }
    else {
      *(undefined4 *)param_2 = uVar1;
    }
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
