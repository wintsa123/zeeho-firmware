// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::Parcel::Parcel、android::Parcel::setData、__android_log_print、android::Parcel::readInt32，使用字符串 "VolumeDetector"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025518
// 地址：0x25518
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002559e) */
/* WARNING: Removing unreachable block (ram,0x000255da) */
/* WARNING: Removing unreachable block (ram,0x000255ea) */
/* WARNING: Removing unreachable block (ram,0x00025618) */
/* WARNING: Removing unreachable block (ram,0x00025648) */
/* WARNING: Removing unreachable block (ram,0x0002564c) */
/* WARNING: Removing unreachable block (ram,0x00025690) */
/* WARNING: Removing unreachable block (ram,0x0002566a) */
/* WARNING: Removing unreachable block (ram,0x0002566e) */
/* WARNING: Removing unreachable block (ram,0x0002567c) */
/* WARNING: Removing unreachable block (ram,0x000256cc) */
/* WARNING: Removing unreachable block (ram,0x000256b2) */
/* WARNING: Removing unreachable block (ram,0x000256b8) */
/* WARNING: Removing unreachable block (ram,0x000256d6) */
/* WARNING: Removing unreachable block (ram,0x000256e8) */
/* WARNING: Removing unreachable block (ram,0x000256fa) */

undefined4 FUN_00025518(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  VolumeMbr *this;
  Volume *this_00;
  char *pcVar4;
  undefined4 local_6c;
  char *local_68;
  int local_64;
  Mutex *local_60;
  int local_5c;
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_58);
  iVar2 = android::Parcel::setData((uchar *)aPStack_58,param_2);
  if (iVar2 != 0) {
    __android_log_print(6,"VolumeDetector","Parcel setData fail!");
  }
  while (iVar2 = android::Parcel::readInt32((int *)aPStack_58), iVar2 == 0) {
    android::String8::String8((String8 *)&local_6c);
    android::String8::String8((String8 *)&local_68);
    android::Parcel::readString8();
    android::String8::setTo((String8 *)&local_6c);
    android::String8::~String8((String8 *)&local_5c);
    android::Parcel::readString8();
    android::String8::setTo((String8 *)&local_68);
    android::String8::~String8((String8 *)&local_5c);
    iVar2 = access(local_68,0);
    uVar1 = local_6c;
    if ((iVar2 == -1) && (piVar3 = __errno_location(), *piVar3 == 2)) {
      __android_log_print(5,"VolumeDetector","device (path[%s] name[%s]) not existed, skip notify",
                          local_68,uVar1);
    }
    else {
      __android_log_print(5,"VolumeDetector",
                          "unknown device (path[%s] name[%s]) add, make a fake volume",local_68,
                          uVar1);
      this = operator_new(0x24);
      volume::VolumeMbr::VolumeMbr(this);
      FUN_00024d64((sp<volume::VolumeMbr> *)&local_64,this);
      android::String8::setTo((String8 *)(local_64 + 8));
      local_60 = (Mutex *)(param_1 + 4);
      android::Mutex::lock(local_60);
      FUN_00024f4e(param_1 + 0x34,(String8 *)&local_6c,(sp<volume::VolumeMbr> *)&local_64);
      this_00 = operator_new(0x40);
      volume::Volume::Volume(this_00);
      FUN_00024f8e((String8 *)&local_5c,this_00);
      FUN_00023938(local_5c + 0x24,local_64);
      android::String8::setTo((String8 *)(local_5c + 0x1c));
      android::String8::setTo((String8 *)(local_5c + 4));
      FUN_000254d8(param_1 + 0x5c,(String8 *)&local_6c,(String8 *)&local_5c);
      service_utils::MessageQueue::removeMessage(*(uint *)(param_1 + 0x84));
      service_utils::MessageQueue::sendMessage(*(uint *)(param_1 + 0x84));
      android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_5c);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_60);
      android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)&local_64);
    }
    android::String8::~String8((String8 *)&local_68);
    android::String8::~String8((String8 *)&local_6c);
  }
  if (iVar2 == -0x3d) {
    pcVar4 = "no data anymore";
  }
  else {
    pcVar4 = "unknow error";
  }
  __android_log_print(4,"VolumeDetector","parentHandler: Read stop for \'%s\'",pcVar4);
  android::Parcel::~Parcel(aPStack_58);
  return 0;
}
