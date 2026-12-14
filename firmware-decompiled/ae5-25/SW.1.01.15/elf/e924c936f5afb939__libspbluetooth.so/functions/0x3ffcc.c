// 功能：实现 btAudioMgr_setAVRCPCoverPath：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btAudioMgr_setAVRCPCoverPath、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、strlen，使用字符串 "[%s:%d] Invalid input parameter to be NULL! (…"，并…
// 名称：btAudioMgr_setAVRCPCoverPath
// 地址：0x3ffcc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btAudioMgr_setAVRCPCoverPath(char*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btAudioMgr_setAVRCPCoverPath(BpBlueToothImpl *this,char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (char *)0x0) {
    uVar2 = 0xa9b;
    pcVar1 = "[%s:%d] Invalid input parameter to be NULL! (%p)\n";
  }
  else {
    if (*param_1 != '\0') {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      strlen(param_1);
      android::Parcel::writeInt32((int)aPStack_78);
      strlen(param_1);
      android::Parcel::write(aPStack_78,(uint)param_1);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x93,aPStack_78,aPStack_48,0);
      uVar2 = android::Parcel::readInt32();
      goto LAB_00040002;
    }
    uVar2 = 0xaa1;
    pcVar1 = "[%s:%d] Invalid input parameter lenth is 0! (%p)\n";
  }
  __android_log_print(6,"IBlueTooth",pcVar1,"btAudioMgr_setAVRCPCoverPath",uVar2,param_1);
  uVar2 = 2;
LAB_00040002:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
