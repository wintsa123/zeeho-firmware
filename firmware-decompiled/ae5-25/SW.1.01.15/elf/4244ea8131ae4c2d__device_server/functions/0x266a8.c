// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __android_log_print、FUN_00025fe8、FUN_00025f50、android::Mutex::lock、android::String8::String8，使用字符串 "VolumeDetector"，并访问全局量 LAB_00026438，根据条件分支处理。
// 名称：FUN_000266a8
// 地址：0x266a8
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000266a8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  Mutex *local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;

  __android_log_print(3,"VolumeDetector","message [%d]",*param_2);
  if (*param_2 != 3) {
    if (*param_2 == 4) {
      FUN_00025fe8(param_1,*(undefined4 *)(param_1 + 4));
      return;
    }
    __android_log_print(5,"VolumeDetector","unknown message[%zd]\n");
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  FUN_00025f50(auStack_50);
  FUN_00025f50(auStack_3c);
  local_60 = (Mutex *)(iVar3 + 4);
  android::Mutex::lock(local_60);
  iVar7 = *(int *)(iVar3 + 0x78);
  for (iVar6 = 0; iVar6 != iVar7; iVar6 = iVar6 + 1) {
    android::String8::String8((String8 *)&local_54,(String8 *)(*(int *)(iVar3 + 0x74) + iVar6 * 8));
    iVar1 = FUN_0002535e(iVar3 + 0x5c,(String8 *)&local_54);
    if (iVar1 < 0) {
      android::SortedVectorImpl::add(auStack_50);
      __android_log_print(3,"VolumeDetector","mRemoveList update volume[%s]\n",local_54);
    }
    __android_log_print(3,"VolumeDetector","mLastVolumeList [%d][%s]\n",iVar6,local_54);
    android::String8::~String8((String8 *)&local_54);
  }
  iVar7 = 0;
  iVar6 = *(int *)(iVar3 + 100);
  do {
    if (iVar7 == iVar6) {
      for (iVar6 = 0; iVar6 != local_48; iVar6 = iVar6 + 1) {
        android::String8::String8((String8 *)&local_5c,(String8 *)(local_4c + iVar6 * 4));
        __android_log_print(3,"VolumeDetector","mRemoveList [%d][%s]\n",iVar6,local_5c);
        uVar2 = FUN_0002630c(iVar3 + 0x70,(String8 *)&local_5c);
        FUN_00024d48((sp<volume::Volume> *)&local_58,uVar2);
        FUN_00025390(iVar3 + 0x70,(String8 *)&local_5c);
        __android_log_print(4,"VolumeDetector","notify dettach\n");
        piVar8 = *(int **)(iVar3 + 0x88);
        if (piVar8 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar8 + 4);
          FUN_00025fb0((sp<volume::VolumeItf> *)&local_54,(sp<volume::Volume> *)&local_58);
          (*pcVar5)(piVar8,(sp<volume::VolumeItf> *)&local_54);
          android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)&local_54);
        }
        if (*(int *)(local_58 + 0x24) != 0) {
          FUN_0002350c(local_58 + 0x24);
        }
        FUN_00023428((sp<volume::Volume> *)&local_58);
        android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_58);
        android::String8::~String8((String8 *)&local_5c);
      }
      for (iVar6 = 0; iVar6 != local_34; iVar6 = iVar6 + 1) {
        android::String8::String8((String8 *)&local_5c,(String8 *)(local_38 + iVar6 * 4));
        __android_log_print(3,"VolumeDetector","mAddList [%d][%s]\n",iVar6,local_5c);
        uVar2 = FUN_0002630c(iVar3 + 0x5c,(String8 *)&local_5c);
        FUN_00024d48((sp<volume::Volume> *)&local_58,uVar2);
        FUN_000254d8(iVar3 + 0x70,(String8 *)&local_5c,(sp<volume::Volume> *)&local_58);
        __android_log_print(4,"VolumeDetector","notify attach\n");
        puVar9 = *(undefined4 **)(iVar3 + 0x88);
        if (puVar9 != (undefined4 *)0x0) {
          pcVar5 = *(code **)*puVar9;
          FUN_00025fb0((sp<volume::VolumeItf> *)&local_54,(sp<volume::Volume> *)&local_58);
          (*pcVar5)(puVar9,(sp<volume::VolumeItf> *)&local_54);
          android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)&local_54);
        }
        if (*(int *)(local_58 + 0x24) != 0) {
          FUN_0002350c(local_58 + 0x24);
        }
        FUN_00023428((sp<volume::Volume> *)&local_58);
        android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_58);
        android::String8::~String8((String8 *)&local_5c);
      }
      android::Mutex::Autolock::~Autolock((Autolock *)&local_60);
      FUN_000236a0(auStack_3c);
      FUN_000236a0(auStack_50);
      return;
    }
    android::String8::String8((String8 *)&local_58,(String8 *)(*(int *)(iVar3 + 0x60) + iVar7 * 8));
    uVar2 = FUN_0002630c(iVar3 + 0x5c,(String8 *)&local_58);
    FUN_00024d48((sp<volume::Volume> *)&local_54,uVar2);
    if (*(char *)(local_54 + 0x34) == '\0') {
      iVar1 = FUN_0002535e(iVar3 + 0x70,(String8 *)&local_58);
      if (iVar1 < 0) {
        android::SortedVectorImpl::add(auStack_3c);
        pcVar4 = "mAddList update volume [%s]\n";
        goto LAB_00026438;
      }
    }
    else {
      android::SortedVectorImpl::add(auStack_3c);
      *(undefined1 *)(local_54 + 0x34) = 0;
      pcVar4 = "mAddList update volume[%s], Cause flag:mVolumeUpdate=true\n";
LAB_00026438:
      __android_log_print(3,"VolumeDetector",pcVar4,local_58);
    }
    __android_log_print(3,"VolumeDetector","mDeviceList [%d][%s]\n",iVar7,local_58);
    iVar7 = iVar7 + 1;
    android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_54);
    android::String8::~String8((String8 *)&local_58);
  } while( true );
}
