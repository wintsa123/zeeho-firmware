// 功能：实现 btRfcommMgr_unregService：清理、释放相关资源或注销对象；调用 spbt::BpBlueToothImpl::btRfcommMgr_unregService、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btRfcommMgr_unregService
// 地址：0x3e020
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_unregService(spbt::BtRegService*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btRfcommMgr_unregService(BpBlueToothImpl *this,BtRegService *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (BtRegService *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] parm err!\n","btRfcommMgr_unregService",0xd2c);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xad,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
