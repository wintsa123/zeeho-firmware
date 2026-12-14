// 功能：实现 dump：中止执行流程或报告断言失败；调用 volume::BnVolumeManager::dump、android::String8::String8、snprintf、android::String8::append、android::String16::String16，使用字符串 "-[%s]- "，并访问全局量 LAB_0001d4ba，根据条件分支处理。
// 名称：dump
// 地址：0x1d3c8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::dump(int, android::Vector<android::String16> const&) */

undefined4 __thiscall
volume::BnVolumeManager::dump(BnVolumeManager *this,int param_1,Vector *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  size_t param3;
  void *local_534;
  Mutex *local_530;
  void *local_52c;
  char acStack_528 [256];
  undefined4 local_428 [257];

  android::String8::String8((String8 *)&local_534);
  snprintf(acStack_528,0x100,"-[%s]-\n","volume.VolumeManager");
  android::String8::append((char *)&local_534);
  if (*(int *)(param_2 + 8) != 0) {
    puVar3 = *(undefined4 **)(param_2 + 4);
    android::String16::String16((String16 *)local_428,"notifier");
    iVar1 = FUN_0001cba0(*puVar3,local_428[0]);
    android::String16::~String16((String16 *)local_428);
    if (iVar1 != 0) {
      local_530 = (Mutex *)(this + 0x14);
      android::Mutex::lock(local_530);
      param3 = *(size_t *)(this + 0x34);
      snprintf((char *)local_428,0x400,"notifier size[%zd]\n",param3);
      android::String8::append((char *)&local_534);
      for (sVar2 = 0; sVar2 != param3; sVar2 = sVar2 + 1) {
        iVar1 = *(int *)(*(int *)(this + 0x30) + sVar2 * 8);
        android::sp<volume::VolumeManagerNotifierWapper>::sp
                  ((sp<volume::VolumeManagerNotifierWapper> *)&local_52c,
                   (sp *)(*(int *)(this + 0x30) + sVar2 * 8 + 4));
        if (local_52c == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("notifier.get()","IVolumeManager.cpp",0x143,
                        "virtual status_t volume::BnVolumeManager::dump(int, const android::Vector<android::String16>&)"
                       );
        }
        snprintf((char *)local_428,0x400,"notifier[%p] pid[%d] \n",local_52c,iVar1);
        android::String8::append((char *)&local_534);
        android::sp<volume::VolumeManagerNotifierWapper>::~sp
                  ((sp<volume::VolumeManagerNotifierWapper> *)&local_52c);
      }
      android::Mutex::Autolock::~Autolock((Autolock *)&local_530);
      goto LAB_0001d4ba;
    }
  }
  (**(code **)(**(int **)(this + 0x54) + 0x24))
            (*(int **)(this + 0x54),param_2,(String8 *)&local_534);
LAB_0001d4ba:
  if (local_534 == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)local_534 + -0xc);
  }
  write(param_1,local_534,iVar1 - 1);
  android::String8::~String8((String8 *)&local_534);
  return 0;
}
