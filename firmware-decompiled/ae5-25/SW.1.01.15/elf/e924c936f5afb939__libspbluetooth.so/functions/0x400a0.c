// 功能：实现 btAudioMgr_SendCmd_doSearchSong：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btAudioMgr_SendCmd_doSearchSong、android::Parcel::Parcel、__android_log_print、strlen、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，并访问全局量 LAB_000400e4，根据条件分支处理。
// 名称：btAudioMgr_SendCmd_doSearchSong
// 地址：0x400a0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btAudioMgr_SendCmd_doSearchSong(spbt::_BTAddr*, char*, unsigned short) */

undefined4
spbt::BpBlueToothImpl::btAudioMgr_SendCmd_doSearchSong
          (_BTAddr *param_1,char *param_2,ushort param_3)

{
  size_t sVar1;
  char *__s;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  __s = (char *)(uint)param_3;
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == (char *)0x0) || (__s == (char *)0x0)) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL! (%p,%p)\n",
                        "btAudioMgr_SendCmd_doSearchSong",0xc20,param_2,__s);
  }
  else {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
      android::Parcel::write(aPStack_80,(uint)param_2);
      android::Parcel::writeInt32((int)aPStack_80);
      android::Parcel::write(aPStack_80,(uint)__s);
      android::Parcel::writeInt32((int)aPStack_80);
      (**(code **)(**(int **)(param_1 + 8) + 0x14))
                (*(int **)(param_1 + 8),0xa2,aPStack_80,aPStack_50,0);
      uVar2 = android::Parcel::readInt32();
      goto LAB_000400e4;
    }
    __android_log_print(6,"IBlueTooth","[%s:%d] pbKeyword length = 0\n",
                        "btAudioMgr_SendCmd_doSearchSong",0xc28);
  }
  uVar2 = 2;
LAB_000400e4:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
